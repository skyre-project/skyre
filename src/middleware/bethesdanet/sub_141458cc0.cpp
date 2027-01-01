// name: bnet::CustomData::ObjectValue::`scalar deleting destructor'  // src: GUESS (confidence: medium) (frees the text at +0x10, sets the base vtable and by the flag frees the object)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141458cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458cc0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141458cc0_a1) == 0x18, "Struct_141458cc0_a1 layout");
}

extern "C" void* bnet_Buffer_dtor_58790(void*);  // 141458790
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b10480[];

// Scalar deleting destructor: base dtor on this+0x10, set vptr, optional free (size 0xB0).
extern "C" void* sub_141458cc0(Struct_141458cc0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Buffer_dtor_58790(&self->unk10);
    self->vtbl = bnet_CustomData_Value_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0xb0);
    return self;
}
