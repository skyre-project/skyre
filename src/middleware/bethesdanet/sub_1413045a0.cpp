// name: bnet::Library::AddUser  // src: GUESS (confidence: medium) (calls sub_1412fc5f0(), then Player::Add(a1,a2,a3,a4); returns a1)
// sub_1413045a0: calls sub_1412fc5f0(), then sub_1413045f0(a1,a2,a3,a4); returns a1.
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void Player_Add(void* a1, void* a2, unsigned int a3, unsigned int a4);  // 1413045f0

extern "C" void* sub_1413045a0(void* object /* src: GUESS (low) */, void* a2, unsigned int a3, unsigned int a4) {
    bnet_GetGlobalContext();
    Player_Add(object, a2, a3, a4);
    return object;
}
