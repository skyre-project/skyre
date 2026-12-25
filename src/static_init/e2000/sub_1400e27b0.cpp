// name: hkxMeshUserChannelInfo::RegisterType  // src: GUESS (confidence: high) (static init thunk passing "hkxMeshUserChannelInfo" string and size 0x30 to type registration helper)
// Thin wrapper: registers hkxMeshUserChannelInfo type record via sub_140ab1660.
extern "C" char DAT_143272af0[];
extern "C" char DAT_143271de0[];
extern "C" char off_141a132a0[];
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" void* sub_1400e27b0() {
    return hkClass_ctor((void*)DAT_143272af0, "hkxMeshUserChannelInfo", (void*)DAT_143271de0, 0x30,
                         (void*)0, 0, (void*)0, 0, (void*)off_141a132a0, 2, (void*)0, (void*)0, 0, 0);
}
