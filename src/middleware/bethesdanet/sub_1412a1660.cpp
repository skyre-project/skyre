// name: bnet::Callback::~Callback_1412a1660  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412a1660: call-and-clear two callback slots (+0x88/+0x80 and +0x10/+0x8), return second call's result
#include "types/Struct_141281810.h"
typedef void* (*FnP)(void*);
typedef void (*FnV)(void*);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412a1660(Struct_141281810* self) {
    try {
        FnV savedFn = *(FnV*)&self->unk88;
        if (savedFn)
            savedFn(self->unk80);
        self->unk80 = 0;
        void* r = self->unk10;
        if (r)
            r = ((FnP)r)(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
