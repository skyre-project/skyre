// name: bnet_std::Functional::Callable::CloneOwned_14140b640  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Allocates 0x18-byte object (vtbl + dwords copied from *self), stores obj and sub_141408c30 into out[0..1].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140b640_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b640_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14140b640_obj) == 0x18, "Struct_14140b640_obj layout");
}

namespace {
// Struct_14140b640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b640_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b640_self) == 0x14, "Struct_14140b640_self layout");
}
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10618[];
extern "C" void* bnet_DeleteObject_08c30(void* p);  // 141408c30

extern "C" void** sub_14140b640(Struct_14140b640_self* self, void** out) {
    try {
        Struct_14140b640_obj* obj = (Struct_14140b640_obj*)g_bnet_ModDetails_dtor_pItem(0x18);
        obj->vtbl = bnet_CustomData_Value_vftable;
        obj->unk08 = self->unk08;
        obj->vtbl = bnet_CustomData_UInt32Value_vftable;
        obj->number = self->number;
        *out = obj;
        out[1] = (void*)bnet_DeleteObject_08c30;
        return out;
    } catch (...) {
        throw;
    }
}
