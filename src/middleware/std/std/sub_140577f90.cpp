// name: std::_Ref_count_resource::_Get_deleter_140577f90  // src: EXE (RTTI: vtable slot 3 of std::_Ref_count_resource<unsigned char *,<lambda_8116ba4fa2d997d4c55ff5306dc2e0ef> >)
// sub_140577f90: if type_info at a2+8 matches DAT_142102198, return a1+0x10; else 0.

namespace {
// Struct_140577f90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577f90_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140577f90_a1) == 0x18, "Struct_140577f90_a1 layout");
}

namespace {
// Struct_140577f90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577f90_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140577f90_a2) == 0x10, "Struct_140577f90_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_142102198[];

extern "C" long long sub_140577f90(Struct_140577f90_a1* a1, Struct_140577f90_a2* a2) {
    if (crt_std_type_info_compare(&a2->unk08, DAT_142102198))
        return 0;
    return (long long)&a1->unk10;
}
