// name: hkDataObjectNative::getHandle  // src: HAVOK_SDK (vtable slot 0x1 of hkDataObjectNative, declared by hkDataObjectImpl)

namespace {
// Struct_140c655d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c655d0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140c655d0_a1) == 0x20, "Struct_140c655d0_a1 layout");
}

namespace {
// Struct_140c655d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c655d0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140c655d0_a2) == 0x10, "Struct_140c655d0_a2 layout");
}
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0

// sub_140c655d0: copy a1->0x10 to a2[0]; a2[1] = a1->0x18 unless lookup flag set (then 0); returns a2.
extern "C" void* sub_140c655d0(Struct_140c655d0_a1* a1, Struct_140c655d0_a2* a2) {
    long long v = a1->unk18;
    a2->unk00 = a1->unk10;
    bool f;
    bool* r = hkClass_hasVtable((char*)v, &f);
    if (*r)
        v = 0;
    a2->unk08 = v;
    return a2;
}
