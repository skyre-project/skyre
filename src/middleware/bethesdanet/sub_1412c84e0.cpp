// name: bnet::Callback::~Callback_1412c84e0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls the callbacks at this+0x88 (arg this+0x80) and this+0x10 (arg this+0x8), clearing their slots.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412c84e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c84e0_self {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c84e0_self) == 0x18, "Struct_1412c84e0_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412c84e0(Struct_141299bd0* self) {
    try {
        void (*cleanupFn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (cleanupFn)
            cleanupFn(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*r)(void*) = *(void* (**)(void*))((Struct_1412c84e0_self*)self)->deleter;
        void* res = 0;
        if (r)
            res = r(self->unk08);
        self->unk08 = 0;
        return res;
    } catch (...) {
        throw;
    }
}
