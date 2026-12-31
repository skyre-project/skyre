// name: bnet::Callback::~Callback_141281a00  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "types/Struct_141281810.h"
typedef void* (*fn_141281a00_t)(void*);
extern "C" void* sub_141281a00(Struct_141281810* self) noexcept {
    try {
        fn_141281a00_t f = *(fn_141281a00_t*)&self->resultDeleter;
        if (f)
            f(self->result);
        self->result = 0;
        void* result = self->callableDeleter;
        if (result)
            result = ((fn_141281a00_t)result)(self->callable);
        self->callable = 0;
        return result;
    } catch (...) {
        throw;
    }
}
