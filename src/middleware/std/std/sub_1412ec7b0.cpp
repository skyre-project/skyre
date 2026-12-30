#include "types/_Ref_count_resource.h"
// name: std::_Ref_count_resource::_Get_deleter_1412ec7b0  // src: EXE (RTTI: vtable slot 3 of std::_Ref_count_resource<unsigned char *,<lambda_dc2c6e289b47090a5dc26099a3758499> >)
// sub_1412ec7b0: if type_info_compare(a2+8, &DAT_14218ed58) == 0 return a1+0x10, else null.


namespace {
// Struct_1412ec7b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec7b0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char typeInfo[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ec7b0_a2) == 0x10, "Struct_1412ec7b0_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_14218ed58[];

extern "C" void* sub_1412ec7b0(_Ref_count_resource* refResource /* src: GUESS (low) */, Struct_1412ec7b0_a2* typeHolder /* src: GUESS (low) */) {
    if (crt_std_type_info_compare(&typeHolder->typeInfo, DAT_14218ed58))
        return 0;
    return &refResource->resource;
}
