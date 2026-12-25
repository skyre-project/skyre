// name: bnet::Network::IsConnected  // src: GUESS (confidence: low) (returns true if the object at [sub_1412fc5f0()+0x1a70] is non-null, byte+0xB958 is set, and byte+0xB959 is clear)
// sub_141305b10: returns true if the object at [sub_1412fc5f0()+0x1a70] is non-null, byte+0xB958 is set, and byte+0xB959 is clear.
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" bool sub_141305b10() {
    char* v0 = *(char**)((char*)bnet_GetGlobalContext() + 0x1a70);
    return v0 && v0[0xb958] && !v0[0xb959];
}
