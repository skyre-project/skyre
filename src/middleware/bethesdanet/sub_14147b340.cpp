// name: bnet_std::Functional::CopyableCallable::Call_14147b340  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147b340: copies a 3-qword key from *a2, builds a 544-byte temp via sub_141460320, then forwards to sub_141478ca0(a1+8, key).
#include "bnet_b_message_callback.h"
#include <windows.h>

struct Callable {
    const void* vtbl;                   // 00
    char lambda[8];                     // 08
};

extern "C" void sub_141478ca0(void* lambda, bnet::MessageResult result) throw(...);  // frees the text of its parameter

extern "C" void sub_14147b340(Callable* self, const bnet::MessageResult* result) throw(...) {
    sub_141478ca0(self->lambda, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
