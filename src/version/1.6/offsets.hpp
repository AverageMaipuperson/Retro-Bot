///////////////////////////////////////////////////////
/*                     PlayLayer                     */
///////////////////////////////////////////////////////

#define PlayLayer__m_hazards              0x18c  // PlayLayer::checkCollisions
#define PlayLayer__m_isPractice           0x29d  // PlayLayer::getPracticeMode
#define PlayLayer__m_realPosition         0x240  // PlayLayer::update (last cocos2d::CCPoint::operator= call)
#define PlayLayer__m_playerObject         0x274  // PlayLayer::getPlayer
#define PlayLayer__m_cameraPos            0x27c  // PlayLayer::getCameraPos
#define PlayLayer__m_objects              0x188  // PlayLayer::init (first CCArray::create call after updateGlowColor)
#define PlayLayer__m_gameLayer            0x2ac  // PlayLayer::getGameLayer
#define PlayLayer__m_cleanReset           0x2b4  // PlayLayer::getCleanReset
#define PlayLayer__m_isFlipped            0x264  // PlayLayer::getIsFlipped

///////////////////////////////////////////////////////
/*                    PlayerObject                   */
///////////////////////////////////////////////////////

#define PlayerObject__m_gravity           0x3a0  // PlayerObject::gravityUp
#define PlayerObject__m_yVelocity         0x3c0  // PlayerObject::hitGround (first line)
#define PlayerObject__m_onGround          0x488  // PlayerObject::getOnGround
#define PlayerObject__m_groundParticleOff 0x3b4  // PlayerObject::deactivateParticle
#define PlayerObject__m_unk               0x3b8  // PlayerObject::playerDestroyed
#define PlayerObject__m_locked            0x48a  // PlayerObject::lockPlayer
#define PlayerObject__m_jumping           0x3ae  // PlayerObject::pushButton
#define PlayerObject__m_jumping2          0x3b2  // PlayerObject::pushButton
#define PlayerObject__m_flipped           0x3ae // PlayerObject::flipGravity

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
#define GameObject__m_key                 0x32c  // GameObject::getObjectKey

///////////////////////////////////////////////////////
/*                   EndLevelLayer                   */
///////////////////////////////////////////////////////

#define EndLevelLayer__m_mainLayer        0x1f0  // EndLevelLayer::customSetup

///////////////////////////////////////////////////////
/*                      Patches                      */
///////////////////////////////////////////////////////

#define pause_restart_button           0x1533BC  // PauseLayer::customSetup
#define level_flip                     0x1373FE  // PlayLayer::toggleFlipped if(!param_2)