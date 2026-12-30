// name: bnet::Callback::~Callback_1413363e0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown: invoke cb at +0x88 on +0x80 (clear), then cb at +0x10 on +0x8 (clear); returns second result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1413363e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413363e0_p {
    unsigned char _pad_0[0x10];
    unsigned char destroyFunction[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413363e0_p) == 0x18, "Struct_1413363e0_p layout");
}
extern "C" void* sub_1413363e0(Struct_141299bd0* p) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f1)
            f1(p->releaseArgument);
        p->releaseArgument = 0;
        void* r = 0;
        void* (*f2)(void*) = *(void* (**)(void*))((Struct_1413363e0_p*)p)->destroyFunction;
        if (f2)
            r = f2(p->unk08);
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
