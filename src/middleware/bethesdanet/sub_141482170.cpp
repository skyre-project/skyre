// name: bnet::AsyncTask::`scalar deleting destructor'_141482170  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x40 bytes; class from vtable of the task base class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141482170: object teardown; runs +0x30 callback on +0x28, sets vtables, conditionally frees.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_141482170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482170_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141482170_a1) == 0x38, "Struct_141482170_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b20a08[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141482170(Struct_141482170_a1* self, unsigned flags) noexcept {
    *(void**)self = bnet_BaseCallbackJob_SecureSocket_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->deleter);
    if (function)
        function(self->resource);
    self->resource = nullptr;
    *(void**)self = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x40);
    return self;
}
