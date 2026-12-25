// name: bnet::Callback::~Callback_141281a00  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
#include "types/Struct_141281810.h"
typedef void* (*fn_141281a00_t)(void*);
extern "C" void* sub_141281a00(Struct_141281810* self) {
    try {
        fn_141281a00_t f = *(fn_141281a00_t*)&self->unk88;
        if (f)
            f(self->unk80);
        self->unk80 = 0;
        void* result = self->unk10;
        if (result)
            result = ((fn_141281a00_t)result)(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
