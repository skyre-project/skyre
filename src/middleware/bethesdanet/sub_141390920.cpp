// name: bnet::Callback::~Callback_141390920  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_141390920: release two callback-held slots (+0x80/+0x88 and +0x8/+0x10), return second callback result
#include "types/Struct_1412817b0.h"
typedef void* (*sub_141390920_fn)(void*);

extern "C" void* sub_141390920(Struct_1412817b0* self /* src: GUESS (medium) */) {
    try {
        sub_141390920_fn f = *(sub_141390920_fn*)&self->answerDeleter;
        if (f)
            f(self->answer);
        self->answer = 0;
        sub_141390920_fn g = *(sub_141390920_fn*)&self->functionDeleter;
        void* r = 0;
        if (g)
            r = g(self->function);
        self->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
