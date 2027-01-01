// name: bnet::AsyncTask::`scalar deleting destructor'_141392200  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x40 bytes; class from vtable of the task base class)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141392200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392200_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141392200_self) == 0x38, "Struct_141392200_self layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];

// Destructor-style thunk: reset vtable, invoke optional callback, reset vtable, conditional sized free.
extern "C" void* sub_141392200(Struct_141392200_self* self, unsigned flags) noexcept {
    *(void**)self = bnet_BaseCallbackJob_Job_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
    if (fn)
        fn(self->resource);
    self->resource = nullptr;
    *(void**)self = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x40);
    return self;
}
