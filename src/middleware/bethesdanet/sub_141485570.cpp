// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: it calls a method of the captured object)
// Calls a method of the captured object with a copy of the result of a request. The copy is gone after the call.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

extern "C" void SecureSocket_OnHandshakeResult(void* target, const bnet::MessageResult* result) throw(...);  // 141485ff0

// The lambda takes the result by value.
static __forceinline void CallMethod(void* target, bnet::MessageResult result) { SecureSocket_OnHandshakeResult(target, &result); }

extern "C" void sub_141485570(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    CallMethod(self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
