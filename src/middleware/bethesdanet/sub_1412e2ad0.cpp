// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_14129c170 starts its request with it; the steps are bnet_user_request_check.h's)
// sub_1412e2ad0: starts a request for the session of a user (bnet_user_request_check.h, StartValidated): the parameters' list of
// platforms is checked first (sub_1412e9ed0 gets a copy and returns the error, if any); the request (sub_1413599a0) gets a share
// of the session, the parameters and the callback. Returns `result`.
#include "bnet_user_request_check.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Struct_1412e2ad0_platforms: a vector that keeps up to nine items inside itself (bnet::PlatformList of bnet_curated_lists.h); src: SHAPE
struct Struct_1412e2ad0_platforms {
    char bytes[0x68];
};

// Struct_1412e2ad0_parameters: src: SHAPE
struct Struct_1412e2ad0_parameters {
    unsigned char unk00[8];                // 00
    Struct_1412e2ad0_platforms platforms;  // 08  // src: GUESS (medium)
};
static_assert(offsetof(Struct_1412e2ad0_parameters, platforms) == 0x8, "Struct_1412e2ad0_parameters layout");
}  // namespace

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_da8c0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 1412da8c0: an operation that has failed already
extern "C" Struct_1412e2ad0_platforms* bnet_FixedVector_FixedVector_Copy_6be60(Struct_1412e2ad0_platforms* self, const Struct_1412e2ad0_platforms* other);  // 14126be60: copy constructor
extern "C" long long bnet_Mods_ValidateHardwarePlatforms(Struct_1412e2ad0_platforms* platforms);  // 1412e9ed0: 0 or an error; destroys the list
extern "C" void* bnet_Mods_GetCuratedListRequest_ctor(void* memory, msvc::SharedPointer* session, const Struct_1412e2ad0_parameters* parameters, bnet::OwnedPointer* callback);  // 1413599a0: constructor
extern "C" void bnet_DeleteObject_d7280(void* request);  // 1412d7280: deletes it

extern "C" Operation* sub_1412e2ad0(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    const Struct_1412e2ad0_parameters* parameters /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::StartValidated<bnet::OwnedPointer>(
        result, user, source, bnet_MakeOperation_AndQueueCallback_da8c0, bnet::user_request::IsEmpty,
        [parameters] {
            Struct_1412e2ad0_platforms copy;  // passed by value
            return bnet_Mods_ValidateHardwarePlatforms(bnet_FixedVector_FixedVector_Copy_6be60(&copy, &parameters->platforms));
        },
        [parameters](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return bnet_Mods_GetCuratedListRequest_ctor(memory, session, parameters, callback); },
        bnet_DeleteObject_d7280);
}
