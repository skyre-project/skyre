// name: bnet::Callback::~Callback_1412a1720  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two slot callbacks: calls fn@+0x88(ctx@+0x80), clears +0x80; calls fn@+0x10(ctx@+0x8), clears +0x8; returns second result.
#include "types/Struct_1412817b0.h"
typedef void* (*slot_fn_t)(void*);
extern "C" void* sub_1412a1720(Struct_1412817b0* self) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (f)
            f(self->answer);
        self->answer = 0;
        slot_fn_t g = *(slot_fn_t*)&self->functionDeleter;
        void* r = 0;
        if (g)
            r = g(self->function);
        self->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
