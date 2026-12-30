// name: bnet::Callback::~Callback_1412abfd0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Clears two callback slots of a 0x90-byte object, invoking each callback first; returns the second callback's result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412abfd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412abfd0_p {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412abfd0_p) == 0x18, "Struct_1412abfd0_p layout");
}
extern "C" void* sub_1412abfd0(Struct_141299bd0* p) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f1)
            f1(p->releaseArgument);
        p->releaseArgument = 0;
        void* r = 0;
        void* (*f2)(void*) = *(void* (**)(void*))((Struct_1412abfd0_p*)p)->deleter;
        if (f2)
            r = f2(p->unk08);
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
