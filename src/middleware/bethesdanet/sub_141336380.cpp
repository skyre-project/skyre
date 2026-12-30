// name: bnet::Callback::~Callback_141336380  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls two stored callbacks (this+0x88/+0x80 and this+0x10/+0x8), clears their argument slots, returns second result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_141336380_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141336380_p {
    unsigned char _pad_0[0x10];
    unsigned char destroyFunction[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336380_p) == 0x18, "Struct_141336380_p layout");
}
extern "C" void* sub_141336380(Struct_141299bd0* p) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f)
            f(p->releaseArgument);
        p->releaseArgument = 0;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_141336380_p*)p)->destroyFunction;
        void* r = 0;
        if (g)
            r = g(p->unk08);
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
