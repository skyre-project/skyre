#include "global_names.h"
// name: bnet::Task::~Task_WithOwned28_141481630  // src: GUESS (confidence: medium) (sets its vtable, releases the owned object at +0x28 and sets the task base vtable)
// sub_141481630: destructor-style reset (vptr A, optional callback at +0x30 on +0x28, clear, vptr B).

namespace {
// Struct_141481630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481630_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141481630_a1) == 0x38, "Struct_141481630_a1 layout");
}
extern "C" char DAT_141b20a08[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141481630(Struct_141481630_a1* self /* src: GUESS (high) */) noexcept {
    try {
        *(void**)self = bnet_BaseCallbackJob_SecureSocket_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
        if (fn)
            fn(self->resource);
        self->resource = nullptr;
        *(void**)self = bnet_Job_vftable;
        return bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
