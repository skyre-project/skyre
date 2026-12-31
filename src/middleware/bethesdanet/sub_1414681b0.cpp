// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: it calls a method of the captured object)
// Calls a method of the captured object with a copy of the result of a request. The copy is gone after the call.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

extern "C" void sub_14146b460(void* target, const bnet::MessageResult* result) throw(...);

// The lambda takes the result by value.
static __forceinline void CallMethod(void* target, bnet::MessageResult result) { sub_14146b460(target, &result); }

extern "C" void sub_1414681b0(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    CallMethod(self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
