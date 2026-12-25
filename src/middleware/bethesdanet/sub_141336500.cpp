// name: bnet::Callback::~Callback_141336500  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls and clears two owned callback+arg pairs at +0x88/+0x80 and +0x10/+0x8; returns second callback result.
#include "types/Struct_1412817b0.h"
typedef void (*FnA)(void*);
typedef long long (*FnB)(void*);

extern "C" long long sub_141336500(Struct_1412817b0* self) {
    try {
        FnA f = *(FnA*)&self->unk88;
        if (f)
            f(self->unk80);
        self->unk80 = 0;
        FnB g = *(FnB*)&self->unk10;
        long long r = (long long)g;
        if (g)
            r = g(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
