// name: bnet::Callback::~Callback_1412ac1b0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412ac1b0: invoke-and-clear pair of callbacks on a struct (+0x88/+0x80, +0x10/+0x8), returns second result
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412ac1b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac1b0_p {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac1b0_p) == 0x18, "Struct_1412ac1b0_p layout");
}
extern "C" void* sub_1412ac1b0(Struct_141299bd0* p) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f) f(p->releaseArgument);
        p->releaseArgument = 0;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_1412ac1b0_p*)p)->deleter;
        void* r = 0;
        if (g) r = g(p->unk08);
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
