// name: bnet_std::Functional::Callable::CloneOwned_14140b6b0  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// sub_14140b6b0: allocate 0x18-byte object (vtbl, dword@8 from a1, qword@0x10 from a1), publish {obj, sub_141408c70} into a2 and return a2.
#include "global_names.h"  // global names

namespace {
// Struct_14140b6b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b6b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b6b0_a1) == 0x18, "Struct_14140b6b0_a1 layout");
}

namespace {
// Struct_14140b6b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b6b0_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b6b0_p) == 0x18, "Struct_14140b6b0_p layout");
}
extern "C" char DAT_143356368[];
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10648[];
extern "C" void* bnet_DeleteObject_08c70(void* self);  // 141408c70

extern "C" long long* sub_14140b6b0(Struct_14140b6b0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        Struct_14140b6b0_p* p = (Struct_14140b6b0_p*)(*(void* (**)(unsigned long long)) & g_bnet_ModDetails_dtor_pItem)(0x18);
        p->vtbl = bnet_CustomData_Value_vftable;
        p->unk08 = self->unk08;
        p->vtbl = bnet_CustomData_Int64Value_vftable;
        p->number = self->number;
        *out = (long long)p;
        out[1] = (long long)bnet_DeleteObject_08c70;
        return out;
    } catch (...) {
        throw;
    }
}
