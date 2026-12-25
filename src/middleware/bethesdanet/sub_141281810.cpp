// name: bnet::Callback::~Callback_141281810  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_141281810: invoke callback at +0x88 on +0x80 and clear it; invoke callback at +0x10 on +0x8 and clear it; return its result.
#include "types/Struct_141281810.h"
extern "C" void* sub_141281810(Struct_141281810* p) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->unk88);
        if (f1)
            f1(p->unk80);
        p->unk80 = 0;
        void* r = p->unk10;
        if (r)
            r = ((void* (*)(void*))r)(p->unk08);
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
