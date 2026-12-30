// name: bnet::Callback::~Callback_1412ac030  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two owned callback slots (+0x88/+0x80 then +0x10/+0x8) and returns the second call's result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412ac030_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac030_self {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac030_self) == 0x18, "Struct_1412ac030_self layout");
}
extern "C" void* sub_1412ac030(Struct_141299bd0* self) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f)
            f(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_1412ac030_self*)self)->deleter;
        void* r = 0;
        if (g)
            r = g(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
