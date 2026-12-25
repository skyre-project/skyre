// name: bnet::Callback::~Callback_14129e110  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two stored callback+context pairs (+0x88/+0x80 then +0x10/+0x8), returns second callback result.
#include "types/Struct_1412817b0.h"
extern "C" long long sub_14129e110(Struct_1412817b0* self) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->unk88);
        if (f)
            f(self->unk80);
        self->unk80 = 0;
        long long (*g)(void*) = *(long long (**)(void*))(&self->unk10);
        long long r = (long long)g;
        if (g)
            r = g(self->unk08);
        self->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
