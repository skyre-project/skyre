// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_1412d4060, a step of a chunked upload, starts it; the steps are bnet_user_request.h's)
// sub_1412e9a40: starts a request for the session of a user (bnet_user_request.h), with a callback whose answer is 0x820 bytes:
// the request (sub_14136fff0) gets a share of the session, the two parameters and the callback. Returns `result`.
#include "bnet_user_request.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Struct_1412e9a40_answer: the answer of the callback, not touched here; src: SHAPE
struct Struct_1412e9a40_answer {
    unsigned char data[0x820];
};
static_assert(offsetof(bnet::Callback<Struct_1412e9a40_answer>, params.userData) == 0xCD0, "Callback layout");
}  // namespace

extern "C" Operation* bnet_FailOperation_8A0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da340: an operation that has failed already
extern "C" void* bnet_UploadPartRequest_ctor(void* memory, msvc::SharedPointer* session, void* parameter, void* part, bnet::OwnedPointer* callback);  // 14136fff0: constructor
extern "C" void bnet_DeleteObject_d7bc0(void* request);  // 1412d7bc0: deletes it

extern "C" Operation* sub_1412e9a40(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, void* part /* src: GUESS (low) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start<Struct_1412e9a40_answer>(
        result, user, source, bnet_FailOperation_8A0, bnet::user_request::IsEmpty,
        [parameter, part](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) {
            return bnet_UploadPartRequest_ctor(memory, session, parameter, part, callback);
        },
        bnet_DeleteObject_d7bc0);
}
