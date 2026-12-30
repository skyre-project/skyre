// name: bnet::AsyncTask::`scalar deleting destructor'_141392d20  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x80 bytes; class from vtable of the task base class)
// Scalar deleting destructor: member dtors at +0x60/+0x28, vtable store, optional free(0x80).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141392d20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392d20_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char operation[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sharedOwner[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141392d20_a1) == 0x68, "Struct_141392d20_a1 layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141392d20(Struct_141392d20_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        std_shared_ptr_dtor_84e80((void**)&self->sharedOwner);
        bnet_Operation_dtor_03f90((void**)&self->operation);
    } catch (...) {
        throw;
    }
    self->vtbl = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x80);
    return self;
}
