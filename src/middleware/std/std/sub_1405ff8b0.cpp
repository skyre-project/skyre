#include "types/_Ref_count_resource.h"
// name: std::_Ref_count_resource::_Get_deleter_1405ff8b0  // src: EXE (RTTI: vtable slot 3 of std::_Ref_count_resource<unsigned char *,<lambda_d87e5165e8580a06382cfba18d28ca5f> >)
// sub_1405ff8b0: type_info match check; returns this+0x10 when a2+8 matches DAT_142106cd8, else 0


namespace {
// Struct_1405ff8b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ff8b0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char typeInfo[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ff8b0_a2) == 0x10, "Struct_1405ff8b0_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_142106cd8[];

extern "C" void* sub_1405ff8b0(_Ref_count_resource* refResource /* src: GUESS (low) */, Struct_1405ff8b0_a2* typeHolder /* src: GUESS (low) */) {
    if (crt_std_type_info_compare(&typeHolder->typeInfo, DAT_142106cd8))
        return 0;
    return &refResource->resource;
}
