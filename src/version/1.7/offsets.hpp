///////////////////////////////////////////////////////
/*                     PlayLayer                     */
///////////////////////////////////////////////////////

#define PlayLayer__m_hazards              0x168  // PlayLayer::checkCollisions
#define PlayLayer__m_isPractice           0x259  // PlayLayer::getPracticeMode
#define PlayLayer__m_realPosition         0x22c  // PlayLayer::update (second to last cocos2d::CCPoint::operator= call)
#define PlayLayer__m_playerObject         0x248  // PlayLayer::getPlayer
#define PlayLayer__m_cameraPos            0x250  // PlayLayer::getCameraPos
#define PlayLayer__m_objects              0x164  // PlayLayer::init (first CCArray::create call after updateGlowColor)
#define PlayLayer__m_gameLayer            0x268  // PlayLayer::getGameLayer
#define PlayLayer__m_cleanReset           0x270  // PlayLayer::getCleanReset
#define PlayLayer__m_isFlipped            0x238  // PlayLayer::getIsFlipped

///////////////////////////////////////////////////////
/*                    PlayerObject                   */
///////////////////////////////////////////////////////

#define PlayerObject__m_gravity           0x300  // PlayerObject::gravityUp
#define PlayerObject__m_yVelocity         0x328  // PlayerObject::hitGround (first line)
#define PlayerObject__m_onGround          0x30d  // PlayerObject::getOnGround
#define PlayerObject__m_groundParticleOff 0x314  // PlayerObject::deactivateParticle
#define PlayerObject__m_unk               0x318  // PlayerObject::playerDestroyed
#define PlayerObject__m_locked            0x3a6  // PlayerObject::lockPlayer
#define PlayerObject__m_jumping           0x30e  // PlayerObject::pushButton
#define PlayerObject__m_jumping2          0x312  // PlayerObject::pushButton
#define PlayerObject__m_flipped           0x30e // PlayerObject::flipGravity

///////////////////////////////////////////////////////
/*                  CCTextInputNode                  */
///////////////////////////////////////////////////////

#define CCTextInputNode__m_charLimit      0x140  // CCTextInputNode::getCharLimit
#define CCTextInputNode__m_inputDelegate  0x13c  // CCTextInputNode::getDelegate
#define CCTextInputNode__m_textField      0x138  // CCTextInputNode::getTextField
#define CCTextInputNode__m_allowedChars   0x120  // CCTextInputNode::setAllowedChars

///////////////////////////////////////////////////////
/*                     GameObject                    */
///////////////////////////////////////////////////////

#define GameObject__m_radius              0x224  // GameObject::getRadius
#define GameObject__m_type                0x238  // GameObject::getType
#define GameObject__m_key                 0x284  // GameObject::getObjectKey

///////////////////////////////////////////////////////
/*                   EndLevelLayer                   */
///////////////////////////////////////////////////////

#define EndLevelLayer__m_mainLayer        0x1a0  // EndLevelLayer::customSetup

///////////////////////////////////////////////////////
/*                      Patches                      */
///////////////////////////////////////////////////////

#define pause_restart_button           0x1A0840  // PauseLayer::customSetup