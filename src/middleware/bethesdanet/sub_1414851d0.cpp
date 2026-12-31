// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: it calls a method of the captured object)
// Calls a method of the captured object with a copy of the result of a request. The copy is gone after the call.
#include "bnet_b_message_callback.h"
#include "bnet_callable.h"

struct Answer;
extern "C" void bnet_SecureSocket_SecurityBuffers_ctor(Answer* self, const Answer* other) throw(...);  // 141480c10: copy constructor
struct Answer {
    char unk00[0x50];  // 00
    __forceinline Answer(const Answer& other) { bnet_SecureSocket_SecurityBuffers_ctor(this, &other); }
};
struct RequestResult {
    unsigned long long operationId;     // 000
    Answer answer;                      // 008
    long long error;                    // 058
    bnet::FixedString<512> message;     // 060
    void* userData;                     // 280

    __forceinline RequestResult(const RequestResult& other)
        : operationId(other.operationId), answer(other.answer), error(other.error), message(other.message, FixedString_FixedString_Move_60320), userData(other.userData) {}
};
static_assert(offsetof(RequestResult, error) == 0x58, "RequestResult layout");
static_assert(offsetof(RequestResult, userData) == 0x280, "RequestResult layout");

extern "C" void bnet_SecureSocket_ReceiveOperation_OnDecrypted(void* target, RequestResult* result) throw(...);  // 141486230

// The lambda takes the result by value.
static __forceinline void CallMethod(void* target, RequestResult result) { bnet_SecureSocket_ReceiveOperation_OnDecrypted(target, &result); }

extern "C" void sub_1414851d0(const bnet::PointerCallable* self, const RequestResult* result) throw(...) {
    CallMethod(self->target, *result);
}
