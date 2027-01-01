#include "global_names.h"
// name: bnet::CustomData::Container::`scalar deleting destructor'  // src: GUESS (confidence: medium) (deleting destructor; member dtors at +0x10, vptr store, sized delete if flags&1)
// sub_141458d10: deleting destructor; member dtors at +0x10, vptr store, sized delete if flags&1.

namespace {
// Struct_141458d10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458d10_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458d10_a1) == 0x18, "Struct_141458d10_a1 layout");
}
extern "C" void bnet_FixedVector_clear_59c40(void*);  // 141459c40
extern "C" void std_vector_dtor_59ba0(void*);  // 141459ba0
extern "C" void operator_delete_sized() throw(...);  // 1415a743c
extern "C" char DAT_141b10480[];

extern "C" void* sub_141458d10(Struct_141458d10_a1* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) noexcept {
    bnet_FixedVector_clear_59c40(&self->entries);
    std_vector_dtor_59ba0(&self->entries);
    self->vtbl = bnet_CustomData_Value_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x2830);
    return self;
}
