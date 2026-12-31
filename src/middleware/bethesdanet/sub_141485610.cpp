// name: OnMessageResult  // src: GUESS (confidence: low) (a lambda's body: an error goes to the object with its message, success ends the operation; then the flag is set)
// Tells an operation that its request is finished, or that it failed and why.
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "bnet_callable.h"

extern "C" void bnet_SSPIChannelHandler_ReportError(void* operation, long long error, const char* message) throw(...);  // 1414868d0: the request failed

// The lambda takes the result by value.
static __forceinline void Report(bnet::Operation* operation, bnet::MessageResult result) {
    constexpr size_t kHasResultOffset = 0x1250;
    if (result.error != 0)
        bnet_SSPIChannelHandler_ReportError(operation, result.error, result.message.Get());
    else
        bnet::Finish(operation);
    _InterlockedExchange8((volatile char*)operation + kHasResultOffset, 1);
}

extern "C" void sub_141485610(const bnet::PointerCallable* self, const bnet::MessageResult* result) throw(...) {
    Report((bnet::Operation*)self->target, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
