// name: bnet::Callback::~Callback_1412ac3d0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ac3d0: indirect-call cleanup of two (fn, arg) slots; returns second call's result.
#include "types/Struct_141299bd0.h"
#include <windows.h>

namespace {
// Struct_1412ac3d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac3d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac3d0_a1) == 0x18, "Struct_1412ac3d0_a1 layout");
}

extern "C" void* sub_1412ac3d0(Struct_141299bd0* self) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (function)
            function(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*r)(void*) = *(void* (**)(void*))((Struct_1412ac3d0_a1*)self)->deleter;
        void* result = (void*)r;
        if (r)
            result = r(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
