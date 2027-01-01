// name: bnet::AsyncTask::`scalar deleting destructor'_1414824a0  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x40 bytes; class from vtable of the task base class)
// Derived-class scalar deleting destructor: release member at +0x28 via callback at +0x30, rebase vptr, optionally free.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1414824a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414824a0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414824a0_self) == 0x38, "Struct_1414824a0_self layout");
}

extern "C" char DAT_141b20a08[];
extern "C" char DAT_141afd3e0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414824a0(Struct_1414824a0_self* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    *(void**)self = bnet_BaseCallbackJob_SecureSocket_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
    if (fn)
        fn(self->resource);
    self->resource = nullptr;
    *(void**)self = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x40);
    return self;
}
