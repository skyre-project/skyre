// name: bnet::Callback::~Callback_141281870  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141281870: release two callback slots (+0x88/+0x80 and +0x10/+0x8), return second callback result
#include "types/Struct_141281810.h"
extern "C" void* sub_141281870(Struct_141281810* self) {
    void* r;
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->unk88);
        if (function) function(self->unk80);
        self->unk80 = 0;
        r = self->unk10;
        if (r) r = ((void* (*)(void*))r)(self->unk08);
        self->unk08 = 0;
    } catch (...) {
        throw;
    }
    return r;
}
