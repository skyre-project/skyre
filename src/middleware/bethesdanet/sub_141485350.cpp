// name: bnet_std::Functional::CopyableCallable::Call_141485350  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// sub_141485350: copy header of *a2 into local, fill 544-byte buffer, store a2[0x47], forward to sub_14147cf00(this+8, local).
#include "bnet_b_message_callback.h"
#include <windows.h>

struct Callable {
    const void* vtbl;                   // 00
    char lambda[8];                     // 08
};

extern "C" void SSPIChannelHandler_Complete(void* lambda, bnet::MessageResult result) throw(...);  // 14147cf00: frees the text of its parameter

extern "C" void sub_141485350(Callable* self, const bnet::MessageResult* result) throw(...) {
    SSPIChannelHandler_Complete(self->lambda, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
