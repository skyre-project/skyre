// name: bnet::Callback::~Callback_141299bd0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Clears two callback slots (+0x80/+0x88 and +0x8/+0x10) on an object, invoking each stored callback first; returns the second callback's result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_141299bd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141299bd0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141299bd0_a1) == 0x18, "Struct_141299bd0_a1 layout");
}
extern "C" void* sub_141299bd0(Struct_141299bd0* a1) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&a1->unk88);
        if (f)
            f(a1->unk80);
        a1->unk80 = 0;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_141299bd0_a1*)a1)->unk10;
        void* r = 0;
        if (g)
            r = g(a1->unk08);
        a1->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
