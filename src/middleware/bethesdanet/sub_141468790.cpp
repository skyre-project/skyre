// name: bnet_std::Functional::CopyableCallable::Call_141468790  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// sub_141468790: copies a2 header/tail into a 0x240-byte local, fills middle via sub_141460320, then calls sub_14145b5b0(a1+8, local).
#include "bnet_b_message_callback.h"

struct Callable {
    const void* vtbl;                   // 00
    char lambda[8];                     // 08
};

extern "C" void sub_14145b5b0(void* lambda, bnet::MessageResult result) throw(...);  // frees the text of its parameter

extern "C" void sub_141468790(Callable* self, const bnet::MessageResult* result) throw(...) {
    sub_14145b5b0(self->lambda, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
