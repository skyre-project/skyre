// name: bnet::Callback::~Callback_14130c9c0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_14130c9c0: invoke and clear the two callback slots (+0x88/+0x80 and +0x10/+0x8), return second callback result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_14130c9c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14130c9c0_p {
    unsigned char _pad_0[0x10];
    unsigned char destroyFunction[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130c9c0_p) == 0x18, "Struct_14130c9c0_p layout");
}
extern "C" void* sub_14130c9c0(Struct_141299bd0* p) {
    void* r = 0;
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f1)
            f1(p->releaseArgument);
        p->releaseArgument = 0;
        void* (*f2)(void*) = *(void* (**)(void*))((Struct_14130c9c0_p*)p)->destroyFunction;
        if (f2)
            r = f2(p->unk08);
        p->unk08 = 0;
    } catch (...) {
        throw;
    }
    return r;
}
