// name: bnet_std::Functional::Callable::Clone_141409380  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the two stored values)
// sub_141409380: allocate 0x18-byte object, set vtable, copy dword@+8 and qword@+0x10 from source.
#include "global_names.h"  // global names

namespace {
// Struct_141409380_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409380_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409380_a1) == 0x18, "Struct_141409380_a1 layout");
}

namespace {
// Struct_141409380_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409380_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409380_r) == 0x18, "Struct_141409380_r layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];
extern "C" void* (*DAT_143356368)(int);

extern "C" void* sub_141409380(Struct_141409380_a1* source /* src: GUESS (high) */) {
    Struct_141409380_r* r = (Struct_141409380_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    *(void* volatile*)&r->vtbl = (void*)bnet_CustomData_Value_vftable;
    r->vtbl = bnet_CustomData_UInt64Value_vftable;
    r->unk08 = source->unk08;
    r->number = source->number;
    return r;
}
