// name: RegisterStaticInitializer_e0000  // src: GUESS (confidence: low) (only a single call with global data, a name string and a 0x30 size; a static registration stub)
extern "C" char DAT_143271010[];
extern "C" char DAT_141a0fce8[];
extern "C" char DAT_143270fc0[];
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, void*, unsigned int, void*, unsigned int, void*, void*, unsigned long long, unsigned long long, void*, unsigned int);  // 140ab1660
extern "C" long long sub_1400e0ad0(void) { return hkClass_ctor(DAT_143271010, DAT_141a0fce8, DAT_143270fc0, 0x30, (void*)0, 0u, (void*)0, 0u, (void*)0, (void*)0, 0u, 0u, (void*)0, 0u); }
