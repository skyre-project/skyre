// name: bnet_std::Functional::Callable::Clone_141409300  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
#include "global_names.h"  // global names

namespace {
// Struct_141409300_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409300_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409300_result) == 0x18, "Struct_141409300_result layout");
}

namespace {
// Struct_141409300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409300_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409300_self) == 0x18, "Struct_141409300_self layout");
}
extern "C" char DAT_143356368[];
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10648[];

extern "C" void* sub_141409300(Struct_141409300_self* self /* src: GUESS (medium) */) {
    Struct_141409300_result* result = (Struct_141409300_result*)(*(void* (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x18);
    result->vtbl = bnet_CustomData_Value_vftable;
    unsigned unk08 = self->unk08;
    result->vtbl = bnet_CustomData_Int64Value_vftable;
    result->unk08 = unk08;
    result->number = self->number;
    return result;
}
