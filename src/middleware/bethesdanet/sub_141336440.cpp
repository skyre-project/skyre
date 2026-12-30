// name: bnet::Callback::~Callback_141336440  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two stored callback+argument pairs (+0x88/+0x80 and +0x10/+0x8), clearing the args; returns second callback result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_141336440_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141336440_self {
    unsigned char _pad_0[0x10];
    unsigned char destroyFunction[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336440_self) == 0x18, "Struct_141336440_self layout");
}
extern "C" void* sub_141336440(Struct_141299bd0* self) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f)
            f(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_141336440_self*)self)->destroyFunction;
        void* r = 0;
        if (g)
            r = g(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
