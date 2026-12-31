#include "global_names.h"
// name: bnet::Task::~Task_WithOwned28_141390830  // src: GUESS (confidence: medium) (sets its vtable, releases the owned object at +0x28 and sets the task base vtable)
// Base-class dtor thunk: vptr reset, optional callback at +0x30(+0x28), clear +0x28, vptr reset.

namespace {
// Struct_141390830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390830_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141390830_self) == 0x38, "Struct_141390830_self layout");
}
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];

extern "C" void sub_141390830(Struct_141390830_self* self) noexcept {
    try {
        *(void**)self = bnet_BaseCallbackJob_Job_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->deleter);
        if (f)
            f(self->resource);
        self->resource = nullptr;
        *(void**)self = bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
