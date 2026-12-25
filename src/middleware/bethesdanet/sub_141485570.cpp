// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: it calls a method of the captured object)
// Calls a method of the captured object with a copy of the result of a request. The copy is gone after the call.
#include "bnet_b_fixed_string.h"
#include "bnet_callable.h"

struct RequestResult {
    unsigned long long operationId;     // 000
    char voidAnswer[8];                 // 008  an empty object
    long long error;                    // 010
    bnet::FixedString<512> message;     // 018
    void* userData;                     // 238
};
static_assert(offsetof(RequestResult, userData) == 0x238, "RequestResult layout");

extern "C" void FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141460320: copy constructor
extern "C" void SecureSocket_OnHandshakeResult(void* target, RequestResult* result);  // 141485ff0

struct Argument : RequestResult {
    __forceinline explicit Argument(const RequestResult* other) {
        operationId = other->operationId;
        error = other->error;
        FixedString_FixedString_Move_60320(&message, &other->message);
        userData = other->userData;
    }
    __forceinline ~Argument() { bnet::FreeText(&message); }
};

extern "C" void sub_141485570(const bnet::PointerCallable* self, const RequestResult* result) {
    Argument argument(result);
    SecureSocket_OnHandshakeResult(self->target, &argument);
}
