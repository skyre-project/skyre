// name: bnet::Callback::~Callback_14129e170  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown of two (fn, ctx) callback slots: call +0x88(+0x80), clear ctx, call +0x10(+0x8), clear ctx, return result.
#include "types/Struct_1412817b0.h"
extern "C" long long sub_14129e170(void* self) {
    try {
        Struct_1412817b0* p = (Struct_1412817b0*)self;
        void (*f1)(void*) = *(void (**)(void*))(&p->unk88);
        if (f1)
            f1(p->unk80);
        p->unk80 = 0;
        long long (*f2)(void*) = *(long long (**)(void*))(&p->unk10);
        long long r = f2 ? f2(p->unk08) : f2 ? 0
                                             : 0;
        p->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
