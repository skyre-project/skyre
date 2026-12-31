// name: bnet::Callback::~Callback_1412a16c0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// sub_1412a16c0: invoke optional callbacks at +0x88/+0x80 and +0x10/+0x8, clear their args, return second result.
#include "types/Struct_141281810.h"
extern "C" void* sub_1412a16c0(Struct_141281810* self) noexcept {
    try {
        void (*a)(void*) = *(void (**)(void*))(&self->resultDeleter);
        if (a)
            a(self->result);
        self->result = 0;
        void* r = self->callableDeleter;
        if (r)
            r = ((void* (*)(void*))r)(self->callable);
        self->callable = 0;
        return r;
    } catch (...) {
        throw;
    }
}
