// name: bnet::Entitlements::Consume  // src: GUESS (confidence: medium) (the request is a ConsumeRequest)
// Uses up something that a user has bought.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

// What the callback gets; only its size matters here.
struct ConsumeAnswer {
    long long unk000[0xFF];
};
static_assert(offsetof(bnet::CallbackParams<ConsumeAnswer>, userData) + offsetof(bnet::Callback<ConsumeAnswer>, params) == 0xCA8, "consume callback layout");

extern "C" Operation* bnet_FailOperation_25840(Operation* result, long long error, bnet::OwnedPointer* callback);  // 141325840: an operation that has failed already
extern "C" void* bnet_Entitlements_ConsumeRequest_ctor(void* memory, msvc::SharedPointer* session, long long entitlement, const char* reference, bnet::OwnedPointer* callback);  // 1413d0b20: the constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes it

extern "C" Operation* sub_141325a60(Operation* result, unsigned long long user, long long entitlement, const char* reference, const Source* source) {
    return bnet::user_request::Start<ConsumeAnswer>(
        result, user, source, bnet_FailOperation_25840, bnet::user_request::IsEmpty,
        [=](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Entitlements_ConsumeRequest_ctor(memory, session, entitlement, reference, callback); },
        bnet_DeleteObject_ede90);
}
