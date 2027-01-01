// name: bnet::AsyncTask::`scalar deleting destructor'_14146f830  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x3c0 bytes; class from vtable of the task base class)
#include <intrin.h>
// Scalar deleting destructor: tears down sub-objects, releases refcounted member at +0x20, sets vtable, optionally frees (0x3c0 bytes).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14146f830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146f830_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* controlBlock;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char entries[0x370];         // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk3A0[0x8];          // 3A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146f830_self) == 0x3A8, "Struct_14146f830_self layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void FixedVector_clear_9b8d0(void* self);  // 14139b8d0
extern "C" void std_vector_dtor_6f540(void* self);  // 14146f540
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_14146f830(Struct_14146f830_self* self, unsigned flags) noexcept {
    std_shared_ptr_dtor_84e80((void**)&self->unk3A0);
    FixedVector_clear_9b8d0(&self->entries);
    std_vector_dtor_6f540(&self->entries);
    volatile long* unk20 = (volatile long*)self->controlBlock;
    if (unk20 && _InterlockedExchangeAdd(unk20 + 3, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)unk20 + 8))(unk20);
    self->vtbl = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x3c0);
    return self;
}
