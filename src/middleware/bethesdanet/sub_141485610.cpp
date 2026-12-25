// name: OnMessageResult  // src: GUESS (confidence: low) (a lambda's body: an error goes to the object with its message, success ends the operation; then the flag is set)
// Tells an operation that its request is finished, or that it failed and why.
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "bnet_callable.h"

extern "C" bnet::FixedString<512>* FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141460320: copy constructor
extern "C" void bnet_SSPIChannelHandler_ReportError(void* operation, long long error, const char* message);  // 1414868d0: the request failed

extern "C" void sub_141485610(const bnet::PointerCallable* self, const bnet::MessageResult* result) {
    constexpr size_t kHasResultOffset = 0x1250;
    bnet::MessageParameter parameter(result, FixedString_FixedString_Move_60320);
    bnet::Operation* operation = (bnet::Operation*)self->target;
    if (parameter.error != 0)
        bnet_SSPIChannelHandler_ReportError(operation, parameter.error, parameter.message.Get());
    else
        bnet::Finish(operation);
    _InterlockedExchange8((volatile char*)operation + kHasResultOffset, 1);
}
