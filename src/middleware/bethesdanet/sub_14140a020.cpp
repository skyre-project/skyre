// name: bnet_std::Functional::Callable::CloneOwned_14140a020  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Allocates 0x18-byte object with vtable 0x141b10618, copies 2 dwords from a1, writes (obj, sub_141408c30) into a2.
#include "global_names.h"  // global names

namespace {
// Struct_14140a020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a020_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a020_a1) == 0x14, "Struct_14140a020_a1 layout");
}

namespace {
// Struct_14140a020_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a020_v {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14140a020_v) == 0x18, "Struct_14140a020_v layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10618[];
extern "C" void* bnet_DeleteObject_08c30(void* p);  // 141408c30

extern "C" long long* sub_14140a020(Struct_14140a020_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        Struct_14140a020_v* v = (Struct_14140a020_v*)g_bnet_ModDetails_dtor_pItem(0x18);
        v->vtbl = bnet_CustomData_Value_vftable;
        v->unk08 = self->unk08;
        v->vtbl = bnet_CustomData_UInt32Value_vftable;
        v->number = self->number;
        *out = (long long)v;
        out[1] = (long long)bnet_DeleteObject_08c30;
        return out;
    } catch (...) {
        throw;
    }
}
