// name: hkDataObjectNative::getHandle  // src: HAVOK_SDK (vtable slot 0x1 of hkDataObjectNative, declared by hkDataObjectImpl)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

namespace {
// Struct_140c655d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c655d0_a1 {
    unsigned char _pad_0[0x10];
    long long instance;                    // 10  src: GUESS (medium)
    long long classInfo;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c655d0_a1) == 0x20, "Struct_140c655d0_a1 layout");
}

namespace {
// Struct_140c655d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c655d0_a2 {
    long long instance;                    // 00  src: GUESS (medium)
    long long classInfo;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c655d0_a2) == 0x10, "Struct_140c655d0_a2 layout");
}
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0

// sub_140c655d0: copy source->0x10 to dest[0]; dest[1] = source->0x18 unless lookup flag set (then 0); returns dest.
extern "C" void* sub_140c655d0(Struct_140c655d0_a1* source /* src: GUESS (medium) */, Struct_140c655d0_a2* dest /* src: GUESS (medium) */) {
    long long v = source->classInfo;
    dest->instance = source->instance;
    bool f;
    bool* r = hkClass_hasVtable((char*)v, &f);
    if (*r)
        v = 0;
    dest->classInfo = v;
    return dest;
}
