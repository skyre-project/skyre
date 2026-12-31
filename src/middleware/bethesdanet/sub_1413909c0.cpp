// name: bnet::Task::~Task_WithOwned28_1413909c0  // src: GUESS (confidence: medium) (sets its vtable, releases the owned object at +0x28 and sets the task base vtable)
// Teardown: swap vptr to derived then base, invoke optional callback at +0x30 on +0x28, clear +0x28.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413909c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413909c0_self {
    unsigned char _pad_0[0x28];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413909c0_self) == 0x38, "Struct_1413909c0_self layout");
}

extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_1413909c0(Struct_1413909c0_self* self) noexcept {
    try {
        *(void**)self = bnet_BaseCallbackJob_Job_vftable;
        void (*fn)(void*) = *(void (**)(void*))self->deleter;
        if (fn)
            fn(self->resource);
        self->resource = 0;
        *(void**)self = bnet_Job_vftable;
        return bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
