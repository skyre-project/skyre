// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda with a copy of the result)
// Calls the captured lambda with the result of a request; the lambda gets a copy and frees its text.
#include "bnet_b_message_callback.h"

struct Callable {
    const void* vtbl;                   // 00
    char lambda[8];                     // 08
};

extern "C" void sub_14147d060(void* lambda, bnet::MessageResult result) throw(...);  // frees the text of its parameter

extern "C" void sub_141485510(Callable* self, const bnet::MessageResult* result) throw(...) {
    sub_14147d060(self->lambda, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
