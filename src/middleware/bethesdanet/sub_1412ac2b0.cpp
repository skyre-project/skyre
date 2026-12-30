// name: bnet::Callback::~Callback_1412ac2b0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Calls the +0x88 hook on +0x80, clears it; calls the +0x10 hook on +0x8, clears it; returns the second result.
#include "types/Struct_1412817b0.h"
typedef void* (*sub_1412ac2b0_fn)(void*);

extern "C" void* sub_1412ac2b0(Struct_1412817b0* self) {
    try {
        sub_1412ac2b0_fn f = *(sub_1412ac2b0_fn*)&self->answerDeleter;
        if (f) f(self->answer);
        self->answer = 0;
        sub_1412ac2b0_fn g = *(sub_1412ac2b0_fn*)&self->functionDeleter;
        void* result = 0;
        if (g) result = g(self->function);
        self->function = 0;
        return result;
    } catch (...) {
        throw;
    }
}
