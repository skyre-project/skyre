#include "types/_Ref_count_resource.h"
// name: std::_Ref_count_resource::_Get_deleter_141348c60  // src: GUESS (confidence: high) (the address of the stored deleter when the asked type is its type, else null)
// sub_141348c60: if __std_type_info_compare(a2+8, &DAT_1421943b0) == 0 return a1+0x10 else null


namespace {
// Struct_141348c60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348c60_a2 {
    unsigned char _pad_0[0x8];
    unsigned char rawName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141348c60_a2) == 0x10, "Struct_141348c60_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_1421943b0[];

extern "C" void* sub_141348c60(_Ref_count_resource* self /* src: GUESS (medium) */, Struct_141348c60_a2* typeRef /* src: GUESS (medium) */) {
    if (crt_std_type_info_compare(&typeRef->rawName, DAT_1421943b0))
        return 0;
    return &self->resource;
}
