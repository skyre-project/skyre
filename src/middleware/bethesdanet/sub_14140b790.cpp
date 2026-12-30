// name: bnet_std::Functional::Callable::CloneOwned_14140b790  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Builds a 0x18-byte object (two vtable stores, dword at +8, qword at +0x10) and writes {obj, sub_141408cf0} to a2.
#include "global_names.h"  // global names

namespace {
// Struct_14140b790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b790_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b790_a1) == 0x18, "Struct_14140b790_a1 layout");
}

namespace {
// Struct_14140b790_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b790_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b790_v) == 0x18, "Struct_14140b790_v layout");
}
extern "C" void* DAT_143356368;
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];
extern "C" void* bnet_DeleteObject_08cf0(void* p);  // 141408cf0

extern "C" void** sub_14140b790(Struct_14140b790_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        Struct_14140b790_v* v = (Struct_14140b790_v*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x18);
        v->vtbl = bnet_CustomData_Value_vftable;
        v->unk08 = self->unk08;
        v->vtbl = bnet_CustomData_DoubleValue_vftable;
        v->number = self->number;
        *out = v;
        out[1] = (void*)bnet_DeleteObject_08cf0;
        return out;
    } catch (...) {
        throw;
    }
}
