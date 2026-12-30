#include "types/_Ref_count_resource.h"
// name: std::_Ref_count_resource::_Get_deleter_141418690  // src: GUESS (confidence: high) (the address of the stored deleter when the asked type is its type, else null)
// sub_141418690: type_info name match; returns a1+0x10 if a2's type matches DAT_142194478, else 0


namespace {
// Struct_141418690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141418690_a2 {
    unsigned char _pad_0[0x8];
    unsigned char typeName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141418690_a2) == 0x10, "Struct_141418690_a2 layout");
}
extern "C" int crt_std_type_info_compare(void* a, void* b);  // 1415a980a
extern "C" char DAT_142194478[];

extern "C" void* sub_141418690(_Ref_count_resource* self /* src: GUESS (medium) */, Struct_141418690_a2* probe /* src: GUESS (medium) */) {
    if (crt_std_type_info_compare(&probe->typeName, DAT_142194478))
        return 0;
    return &self->resource;
}
