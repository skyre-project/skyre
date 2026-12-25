// name: bnet::Callback::~Callback_141390880  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_141390880: invoke two stored callbacks (+0x88/+0x80, +0x10/+0x8), clear their args, return second result
#include "types/Struct_141281810.h"
extern "C" void* sub_141390880(Struct_141281810* self) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&self->unk88);
        if (f1)
            f1(self->unk80);
        self->unk80 = 0;
        void* (*f2)(void*) = (void* (*)(void*))self->unk10;
        void* r = self->unk10;
        if (f2)
            r = f2(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
