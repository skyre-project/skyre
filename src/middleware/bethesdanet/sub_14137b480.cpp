// name: bnet::GetNetwork_B618_14137b480  // src: GUESS (confidence: medium) (the part at +0xB618 of the library's network object)
// sub_14137b480: returns *(u64*)(sub_1412fc5f0() + 0x1a70) + 0xb618
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0

extern "C" unsigned long long sub_14137b480() {
    return *(unsigned long long*)((char*)bnet_GetGlobalContext() + 0x1a70) + 0xb618ULL;
}
