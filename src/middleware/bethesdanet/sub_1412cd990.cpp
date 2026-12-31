// name: bnet::Callback::~Callback_1412cd990  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls optional cleanup callbacks at +0x88/+0x10 and clears their argument slots.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412cd990_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412cd990_self {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cd990_self) == 0x18, "Struct_1412cd990_self layout");
}
extern "C" void* sub_1412cd990(Struct_141299bd0* self) noexcept {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f1)
            f1(self->releaseArgument);
        self->releaseArgument = 0;
        void* (*f2)(void*) = *(void* (**)(void*))((Struct_1412cd990_self*)self)->deleter;
        void* result = (void*)f2;
        if (f2)
            result = f2(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
