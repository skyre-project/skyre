// name: RegisterHkClassTypeInfo  // src: GUESS (confidence: medium) (static-init thunk passing the "hkClass" name string, a 0x40 size, and a type-info record to sub_140a)
// sub_1400e39b0: thin wrapper calling sub_140ab1660 with the hkClass type-info record arguments.
extern "C" char DAT_143272ff0[];
extern "C" char DAT_141a16c00[];
extern "C" void* hkClass_ctor(void* obj, const char* name, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400e39b0() {
    return (long long)hkClass_ctor(DAT_143272ff0, "hkClass", 0, 0x40, (void*)0, 0, (void*)0, 0, (void*)DAT_141a16c00, 7, (void*)0, (void*)0, 0, 0);
}
