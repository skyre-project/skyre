// name: bnet::SecureSocket::OnHandshakeStep_Callback  // src: GUESS (confidence: medium) (Builds a 0x238-byte temp via FixedString::FixedString_Move_141460320, forwards to OnHandshakeStep, then runs the guarded callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x238-byte temp via sub_141460320, forwards to sub_141486a50, then runs the guarded callback.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void OnHandshakeStep(void* target, const bnet::MessageResult* result) throw(...);  // 141486a50

// The lambda takes the result by value.
static __forceinline void CallMethod(void* target, bnet::MessageResult result) { OnHandshakeStep(target, &result); }

extern "C" void sub_1414856f0(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    CallMethod(self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
