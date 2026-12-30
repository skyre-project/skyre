// name: bnet_std::Functional::Callable::CloneOwned_14140a260  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x18-byte object (vtable, u32 @+8 from a1, qword @+0x10 from a1), stores {obj, sub_141408cf0} into a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140a260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a260_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a260_a1) == 0x18, "Struct_14140a260_a1 layout");
}

namespace {
// Struct_14140a260_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a260_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a260_v4) == 0x18, "Struct_14140a260_v4 layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];
extern "C" void* bnet_DeleteObject_08cf0(void* p);  // 141408cf0

extern "C" void** sub_14140a260(Struct_14140a260_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        Struct_14140a260_v4* memory = (Struct_14140a260_v4*)g_bnet_ModDetails_dtor_pItem(0x18);
        memory->vtbl = bnet_CustomData_Value_vftable;
        memory->unk08 = self->unk08;
        memory->vtbl = bnet_CustomData_DoubleValue_vftable;
        memory->number = self->number;
        out[0] = memory;
        out[1] = (void*)bnet_DeleteObject_08cf0;
        return out;
    } catch (...) {
        throw;
    }
}
