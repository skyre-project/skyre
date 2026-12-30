// name: bnet_std::Functional::Callable::Clone_1414093c0  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
// Allocates a 0x18-byte object with vtable 0x141b10678, copying dword +8 and qword +0x10 from a1.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414093c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414093c0_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414093c0_a1) == 0x18, "Struct_1414093c0_a1 layout");
}

namespace {
// Struct_1414093c0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414093c0_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414093c0_r) == 0x18, "Struct_1414093c0_r layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];

extern "C" void* sub_1414093c0(Struct_1414093c0_a1* source /* src: GUESS (high) */) {
    Struct_1414093c0_r* r = (Struct_1414093c0_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    r->vtbl = bnet_CustomData_Value_vftable;
    _ReadWriteBarrier();
    r->vtbl = bnet_CustomData_UInt64Value_vftable;
    r->unk08 = source->unk08;
    r->number = source->number;
    return r;
}
