// name: bnet::Callback::~Callback_1412c8480  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Invokes the callback at +0x88 (ctx +0x80) and the callback at +0x10 (ctx +0x8), clearing each ctx slot after its call; returns the second callback's result.
#include "types/Struct_1412817b0.h"
typedef void* (*CbFn)(void*);

extern "C" void* sub_1412c8480(Struct_1412817b0* p) {
    void* r = 0;
    try {
        CbFn f = *(CbFn*)&p->unk88;
        if (f)
            f(p->unk80);
        p->unk80 = 0;
        CbFn g = *(CbFn*)&p->unk10;
        if (g)
            r = g(p->unk08);
        p->unk08 = 0;
    } catch (...) {
        throw;
    }
    return r;
}
