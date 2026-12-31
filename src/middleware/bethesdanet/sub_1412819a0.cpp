// name: bnet::Callback::~Callback_1412819a0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Releases two callback slots (+0x88/+0x80 and +0x10/+0x8) and returns the second callback's result.
#include "types/Struct_141281810.h"
#include <windows.h>
typedef void* (*FnT)(void*);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412819a0(Struct_141281810* self) noexcept {
    void* result = 0;
    try {
        FnT destroyFn = *(FnT*)&self->resultDeleter;
        if (destroyFn)
            destroyFn(self->result);
        self->result = 0;
        result = self->callableDeleter;
        if (result)
            result = ((FnT)result)(self->callable);
        self->callable = 0;
    } catch (...) {
        throw;
    }
    return result;
}
