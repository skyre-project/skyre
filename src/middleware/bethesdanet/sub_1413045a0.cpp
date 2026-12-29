// name: bnet::Library::AddUser  // src: GUESS (confidence: medium) (calls sub_1412fc5f0(), then Player::Add(a1,a2,a3,a4); returns a1)
// sub_1413045a0: calls sub_1412fc5f0(), then sub_1413045f0(a1,a2,a3,a4); returns a1.
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void Player_Add(void* result, void* persistentUuid, unsigned int unk14c, unsigned int platform);  // 1413045f0

extern "C" void* sub_1413045a0(void* object /* src: GUESS (low) */, void* persistentUuid /* src: GUESS (medium) */, unsigned int a3, unsigned int platform /* src: GUESS (medium) */) {
    bnet_GetGlobalContext();
    Player_Add(object, persistentUuid, a3, platform);
    return object;
}
