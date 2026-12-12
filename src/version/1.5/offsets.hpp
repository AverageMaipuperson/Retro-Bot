///////////////////////////////////////////////////////
/*                     PlayLayer                     */
///////////////////////////////////////////////////////

#define PlayLayer__m_hazards              0x188  // PlayLayer::checkCollisions
#define PlayLayer__m_isPractice           0x279  // PlayLayer::getPracticeMode
#define PlayLayer__m_level                0x254  // PlayLayer::getLevel
#define PlayLayer__m_playerObject         0x250  // PlayLayer::getPlayer
#define PlayLayer__m_realPosition         0x21c  // PlayLayer::update (last cocos2d::CCPoint::operator= call)
#define PlayLayer__m_playerObject         0x250  // PlayLayer::getPlayer
#define PlayLayer__m_cameraPos            0x258  // PlayLayer::getCameraPos
#define PlayLayer__m_objects              0x184  // PlayLayer::init (first CCArray::create call after updateGlowColor)
#define PlayLayer__m_gameLayer            0x284  // PlayLayer::getGameLayer
#define PlayLayer__m_cleanReset           0x28f  // PlayLayer::getCleanReset
#define PlayLayer__m_isFlipped            0x240  // PlayLayer::getIsFlipped

///////////////////////////////////////////////////////
/*                    PlayerObject                   */
///////////////////////////////////////////////////////

#define PlayerObject__m_gravity           0x380  // PlayerObject::gravityUp
#define PlayerObject__m_yVelocity         0x3a0  // PlayerObject::hitGround (first line)
#define PlayerObject__m_onGround          0x38d  // PlayerObject::getOnGround
#define PlayerObject__m_groundParticleOff 0x38d  // PlayerObject::deactivateParticle
#define PlayerObject__m_unk               0x398  // PlayerObject::playerDestroyed
#define PlayerObject__m_locked            0x452  // PlayerObject::lockPlayer
#define PlayerObject__m_jumping           0x38e  // PlayerObject::pushButton
#define PlayerObject__m_jumping2          0x392  // PlayerObject::pushButton
#define PlayerObject__m_flipped           0x38d  // PlayerObject::flipGravity

///////////////////////////////////////////////////////
/*                  CCTextInputNode                  */
///////////////////////////////////////////////////////

#define CCTextInputNode__m_charLimit      0x170  // CCTextInputNode::getCharLimit
#define CCTextInputNode__m_inputDelegate  0x16c  // CCTextInputNode::getDelegate
#define CCTextInputNode__m_textField      0x168  // CCTextInputNode::getTextField
#define CCTextInputNode__m_allowedChars   0x150  // CCTextInputNode::setAllowedChars

///////////////////////////////////////////////////////
/*                     GameObject                    */
///////////////////////////////////////////////////////

#define GameObject__m_radius              0x2b4  // GameObject::getRadius
#define GameObject__m_type                0x2c8  // GameObject::getType
#define GameObject__m_key                 0x328  // GameObject::getObjectKey

///////////////////////////////////////////////////////
/*                   EndLevelLayer                   */
///////////////////////////////////////////////////////

#define EndLevelLayer__m_mainLayer        0x1f0  // EndLevelLayer::customSetup

///////////////////////////////////////////////////////
/*                      Patches                      */
///////////////////////////////////////////////////////

#define pause_restart_button           0x14A9CC  // PauseLayer::customSetup