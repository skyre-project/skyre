// name: OnMessageResult  // src: GUESS (confidence: low) (a lambda's body: an error goes to the object with its message, success without)
// Tells an object that its request is finished, or that it failed and why.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

extern "C" bnet::FixedString<512>* FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141460320: copy constructor
extern "C" void bnet_SecureSocket_ReportError_Send(void* object, long long error, const char* message);  // 141486990: the request failed
extern "C" void bnet_SecureSocket_SendNext(void* object);  // 141486f70: the request is finished

extern "C" void sub_141485290(const bnet::PointerCallable* self, const bnet::MessageResult* result) {
    bnet::MessageParameter parameter(result, FixedString_FixedString_Move_60320);
    if (parameter.error != 0)
        bnet_SecureSocket_ReportError_Send(self->target, parameter.error, parameter.message.Get());
    else
        bnet_SecureSocket_SendNext(self->target);
}
