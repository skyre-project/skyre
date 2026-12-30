// name: bnet_std::Functional::Callable::Clone_141409440  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
#include "global_names.h"  // global names

namespace {
// Struct_141409440_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409440_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409440_result) == 0x18, "Struct_141409440_result layout");
}

namespace {
// Struct_141409440_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409440_src {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409440_src) == 0x18, "Struct_141409440_src layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];

extern "C" void* sub_141409440(Struct_141409440_src* src) {
    Struct_141409440_result* result = (Struct_141409440_result*)g_bnet_ModDetails_dtor_pItem(0x18);
    result->vtbl = bnet_CustomData_Value_vftable;
    unsigned int unk08 = src->unk08;
    result->vtbl = bnet_CustomData_DoubleValue_vftable;
    result->unk08 = unk08;
    result->number = src->number;
    return result;
}
