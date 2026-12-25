// name: std::_Ref_count_resource::_Get_deleter_141285690  // src: EXE (RTTI: vtable slot 3 of std::_Ref_count_resource<unsigned char *,<lambda_407b4391a4cb964ac5cc57d63e7e618f> >)

namespace {
// Struct_141285690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285690_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141285690_a1) == 0x18, "Struct_141285690_a1 layout");
}

namespace {
// Struct_141285690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285690_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141285690_a2) == 0x10, "Struct_141285690_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_14217bba8[];

// RTTI-style type check: returns this+0x10 if type_info matches DAT_14217bba8, else 0
extern "C" void* sub_141285690(Struct_141285690_a1* a1, Struct_141285690_a2* a2) {
    if (crt_std_type_info_compare(&a2->unk08, DAT_14217bba8))
        return 0;
    return &a1->unk10;
}
