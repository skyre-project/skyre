// name: bnet::Callback::~Callback_1413364a0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1413364a0: invoke cleanup fn at +0x88(+0x80) and fn at +0x10(+0x8), zeroing their args; returns second result.
#include "types/Struct_141281810.h"
extern "C" void* sub_1413364a0(Struct_141281810* self /* src: GUESS (high) */) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->unk88);
        if (f)
            f(self->unk80);
        self->unk80 = 0;
        void* result = self->unk10;
        if (result)
            result = ((void* (*)(void*))result)(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
