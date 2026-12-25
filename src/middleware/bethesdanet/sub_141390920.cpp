// name: bnet::Callback::~Callback_141390920  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_141390920: release two callback-held slots (+0x80/+0x88 and +0x8/+0x10), return second callback result
#include "types/Struct_1412817b0.h"
typedef void* (*sub_141390920_fn)(void*);

extern "C" void* sub_141390920(Struct_1412817b0* a1) {
    try {
        sub_141390920_fn f = *(sub_141390920_fn*)&a1->unk88;
        if (f)
            f(a1->unk80);
        a1->unk80 = 0;
        sub_141390920_fn g = *(sub_141390920_fn*)&a1->unk10;
        void* r = 0;
        if (g)
            r = g(a1->unk08);
        a1->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
