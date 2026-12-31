// name: bnet::Callback::~Callback_1412ac150  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls fn@+0x88(ctx@+0x80), clears +0x80, then fn@+0x10(ctx@+8) (returned), clears +8.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412ac150_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac150_self {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac150_self) == 0x18, "Struct_1412ac150_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ac150(Struct_141299bd0* self) noexcept {
    try {
        void (*dropFn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (dropFn)
            dropFn(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*r)(void*) = *(void* (**)(void*))((Struct_1412ac150_self*)self)->deleter;
        void* result = (void*)r;
        if (r)
            result = r(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
