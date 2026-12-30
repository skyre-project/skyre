// name: bnet_std::Functional::Callable::CloneOwned_14140b5d0  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Allocates a 0x18-byte polymorphic record from a copied source, fills the (obj, fn) out-pair, returns a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140b5d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b5d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b5d0_a1) == 0x14, "Struct_14140b5d0_a1 layout");
}

namespace {
// Struct_14140b5d0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b5d0_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14140b5d0_v) == 0x18, "Struct_14140b5d0_v layout");
}

extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105e8[];
extern "C" void* bnet_DeleteObject_08bf0(void* p);  // 141408bf0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long* sub_14140b5d0(Struct_14140b5d0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        Struct_14140b5d0_v* v = (Struct_14140b5d0_v*)g_bnet_ModDetails_dtor_pItem(0x18);
        v->vtbl = bnet_CustomData_Value_vftable;
        v->unk08 = self->unk08;
        v->vtbl = bnet_CustomData_Int32Value_vftable;
        v->number = self->number;
        *(void**)out = v;
        ((void**)out)[1] = (void*)bnet_DeleteObject_08bf0;
        return out;
    } catch (...) {
        throw;
    }
}
