// name: bnet::Callback::~Callback_1413364a0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1413364a0: invoke cleanup fn at +0x88(+0x80) and fn at +0x10(+0x8), zeroing their args; returns second result.
#include "types/Struct_141281810.h"
extern "C" void* sub_1413364a0(Struct_141281810* a1) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&a1->unk88);
        if (f)
            f(a1->unk80);
        a1->unk80 = 0;
        void* result = a1->unk10;
        if (result)
            result = ((void* (*)(void*))result)(a1->unk08);
        a1->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
