// name: OnMessageResult  // src: GUESS (confidence: low) (a lambda's body: an error goes to the object with its message, success without)
// Tells an object that its request is finished, or that it failed and why.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

extern "C" void bnet_SecureSocket_ReportError_Send(void* object, long long error, const char* message) throw(...);  // 141486990: the request failed
extern "C" void bnet_SecureSocket_SendNext(void* object) throw(...);  // 141486f70: the request is finished

// The lambda takes the result by value.
static __forceinline void Report(void* target, bnet::MessageResult result) {
    if (result.error != 0)
        bnet_SecureSocket_ReportError_Send(target, result.error, result.message.Get());
    else
        bnet_SecureSocket_SendNext(target);
}

extern "C" void sub_141485290(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    Report(self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
