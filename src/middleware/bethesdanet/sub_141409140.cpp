// name: bnet_std::Functional::Callable::Clone_141409140  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the 32-bit number and the pointer)
#include "global_names.h"  // global names

namespace {
// Struct_141409140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409140_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int intValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409140_a1) == 0x14, "Struct_141409140_a1 layout");
}

namespace {
// Struct_141409140_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409140_r {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int intValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409140_r) == 0x14, "Struct_141409140_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105e8[];

extern "C" void* sub_141409140(Struct_141409140_a1* source /* src: GUESS (high) */) {
    Struct_141409140_r* r = (Struct_141409140_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    void* volatile* vp = (void* volatile*)r;
    *vp = bnet_CustomData_Value_vftable;
    *vp = bnet_CustomData_Int32Value_vftable;
    r->valueType = source->valueType;
    r->intValue = source->intValue;
    return r;
}
