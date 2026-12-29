// name: bnet_std::Functional::CopyableCallable::Call  // src: GUESS (confidence: medium) (the callable's slot that runs the lambda: it calls a method of the captured object)
// Calls a method of the captured object with a copy of the result of a request. The copy is gone after the call.
#include "bnet_b_fixed_string.h"
#include "bnet_callable.h"

struct Answer {
    char unk00[0x50];  // 00
};
struct RequestResult {
    unsigned long long operationId;     // 000
    Answer answer;                      // 008
    long long error;                    // 058
    bnet::FixedString<512> message;     // 060
    void* userData;                     // 280
};
static_assert(offsetof(RequestResult, error) == 0x58, "RequestResult layout");
static_assert(offsetof(RequestResult, userData) == 0x280, "RequestResult layout");

extern "C" void bnet_SecureSocket_SecurityBuffers_ctor(Answer* self, const Answer* other);  // 141480c10: copy constructors
extern "C" void FixedString_FixedString_Move_60320(bnet::FixedString<512>* self, const bnet::FixedString<512>* other);  // 141460320
extern "C" void bnet_SecureSocket_ReceiveOperation_OnDecrypted(void* target, RequestResult* result);  // 141486230

struct Argument : RequestResult {
    __forceinline explicit Argument(const RequestResult* other) {
        operationId = other->operationId;
        bnet_SecureSocket_SecurityBuffers_ctor(&answer, &other->answer);
        error = other->error;
        FixedString_FixedString_Move_60320(&message, &other->message);
        userData = other->userData;
    }
    __forceinline ~Argument() { bnet::FreeText(&message); }
};

extern "C" void sub_1414851d0(const bnet::PointerCallable* self, const RequestResult* result) {
    Argument argument(result);
    bnet_SecureSocket_ReceiveOperation_OnDecrypted(self->target, &argument);
}
