// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_1412a6360 starts a request of a user's session with it; the same steps as sub_141323210)
// sub_141310da0: starts a request for the session of a user (bnet_user_request.h): the request (sub_14139d100) gets a share of the
// session, the parameter, an empty optional flag and the callback. Returns `result`.
#include "bnet_user_request.h"
#include "global_names.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

namespace {
// Struct_141310da0_flag: bnet_std::optional<bool>, passed by value (it has a copy constructor); src: SHAPE
struct Struct_141310da0_flag {
    bool value;                         // 0
    bool hasValue;                      // 1

    __forceinline Struct_141310da0_flag() : hasValue(false) {}
    __forceinline Struct_141310da0_flag(const Struct_141310da0_flag& other) : hasValue(other.hasValue) {
        if (other.hasValue)
            value = other.value;
    }
};
}  // namespace

extern "C" Operation* bnet_client_MakeErrorResult_10840(Operation* result, long long error, bnet::OwnedPointer* callback);  // 141310840: an operation that has failed already
extern "C" void* bnet_Wallet_BalanceRequest_ctor_9d100(void* memory, msvc::SharedPointer* session, unsigned long long parameter, Struct_141310da0_flag flag,
                                                       bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_0f8c0(void* request);  // 14130f8c0: deletes it
extern "C" void* DAT_143358030;  // what the lookup finds for a user without a session  // src: GUESS (confidence: low)

extern "C" Operation* sub_141310da0(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    unsigned long long parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start(
        result, user, source, bnet_client_MakeErrorResult_10840,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) {
            Struct_141310da0_flag none;  // src: GUESS (high)
            return bnet_Wallet_BalanceRequest_ctor_9d100(memory, session, parameter, none, callback);
        },
        bnet_DeleteObject_0f8c0, g_bnet_Purchase_NoSession);
}
