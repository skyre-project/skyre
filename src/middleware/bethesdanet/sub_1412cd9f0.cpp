// name: bnet::Callback::~Callback_1412cd9f0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412cd9f0: invoke-and-clear two stored callbacks (+0x88/+0x80, then +0x10/+0x8); returns second result
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412cd9f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412cd9f0_self {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cd9f0_self) == 0x18, "Struct_1412cd9f0_self layout");
}
extern "C" void* sub_1412cd9f0(Struct_141299bd0* self) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f1)
            f1(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*f2)(void*) = *(void* (**)(void*))((Struct_1412cd9f0_self*)self)->deleter;
        void* r = 0;
        if (f2)
            r = f2(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
