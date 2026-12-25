// name: std::_Ref_count_resource::_Get_deleter_14139b3f0  // src: GUESS (confidence: high) (the address of the stored deleter when the asked type is its type, else null)
// sub_14139b3f0: if type_info(a2+8) matches DAT_142194418 return a1+0x10, else null

namespace {
// Struct_14139b3f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139b3f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139b3f0_a1) == 0x18, "Struct_14139b3f0_a1 layout");
}

namespace {
// Struct_14139b3f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139b3f0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139b3f0_a2) == 0x10, "Struct_14139b3f0_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_142194418[];

extern "C" void* sub_14139b3f0(Struct_14139b3f0_a1* a1, Struct_14139b3f0_a2* a2) {
    if (crt_std_type_info_compare(&a2->unk08, DAT_142194418))
        return 0;
    return &a1->unk10;
}
