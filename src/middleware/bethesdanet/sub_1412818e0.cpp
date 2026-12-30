// name: bnet::Callback::~Callback_1412818e0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two callback slots (+0x88/+0x80 and +0x10/+0x8), clearing their data pointers; returns the second callback's result.
#include "types/Struct_1412817b0.h"
#include <windows.h>

typedef void* (*SlotFn)(void*);

extern "C" void* sub_1412818e0(Struct_1412817b0* self) {
    try {
        SlotFn f = *(SlotFn*)&self->answerDeleter;
        if (f)
            f(self->answer);
        self->answer = 0;
        SlotFn g = *(SlotFn*)&self->functionDeleter;
        void* r = 0;
        if (g)
            r = g(self->function);
        self->function = 0;
        return r;
    } catch (...) {
        throw;
    }
}
