// name: bnet_std::Functional::Callable::Clone_1414092c0  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
// Allocates a 0x18-byte object via the IAT allocator, sets its vtable, copies {int @+8, ptr @+0x10} from the input.
#include "global_names.h"  // global names

namespace {
// Struct_1414092c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414092c0_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414092c0_a1) == 0x18, "Struct_1414092c0_a1 layout");
}

namespace {
// Struct_1414092c0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414092c0_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414092c0_r) == 0x18, "Struct_1414092c0_r layout");
}
extern "C" void* DAT_143356368;
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10648[];

extern "C" void* sub_1414092c0(Struct_1414092c0_a1* source /* src: GUESS (high) */) {
    Struct_1414092c0_r* r = (Struct_1414092c0_r*)((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x18);
    *(void* volatile*)&r->vtbl = (void*)bnet_CustomData_Value_vftable;
    r->vtbl = bnet_CustomData_Int64Value_vftable;
    r->unk08 = source->unk08;
    r->number = source->number;
    return r;
}
