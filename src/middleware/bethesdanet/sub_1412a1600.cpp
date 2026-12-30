// name: bnet::Callback::~Callback_1412a1600  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// Invokes and clears two stored callback slots (+0x88/+0x80 and +0x10/+0x8); returns second callback's result.
#include "types/Struct_1412817b0.h"
#include <windows.h>

extern "C" __int64 sub_1412a1600(Struct_1412817b0* self) {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (function)
            function(self->answer);
        self->answer = 0;
        __int64 (*r)(void*) = *(__int64 (**)(void*))(&self->functionDeleter);
        __int64 res = 0;
        if (r)
            res = r(self->function);
        self->function = 0;
        return res;
    } catch (...) {
        throw;
    }
}
