// name: bnet::Callback::~Callback_1413362c0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413362c0: two-slot callback release; calls and clears +0x80/+0x88 and +0x8/+0x10 pairs, returns second callback result
#include "types/Struct_1412817b0.h"
#include <windows.h>

typedef void* (*RetFn)(void*);
typedef void (*VoidFn)(void*);

extern "C" void* sub_1413362c0(Struct_1412817b0* callback) noexcept {
    try {
        VoidFn function = *(VoidFn*)&callback->answerDeleter;
        if (function)
            function(callback->answer);
        callback->answer = 0;
        RetFn result = *(RetFn*)&callback->functionDeleter;
        if (result)
            result = (RetFn)result(callback->function);
        callback->function = 0;
        return (void*)result;
    } catch (...) {
        throw;
    }
}
