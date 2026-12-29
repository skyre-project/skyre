// name: bnet::(unknown)::Start  // src: GUESS (confidence: low) (sub_1412a4eb0 starts a request of a user's session with it; the steps are those of the library's other requests, as in sub_141323400)
// sub_141323210: starts a request for the session of a user (bnet_user_request.h): the request (sub_1413acdd0) gets a share of the
// session, the parameter and the callback. Returns `result`.
#include "bnet_user_request.h"
#include "global_names.h"

using bnet::user_request::Operation;
using bnet::user_request::Source;

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_1f4d0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f4d0: an operation that has failed already
extern "C" void* sub_1413acdd0(void* memory, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // constructor
extern "C" void bnet_DeleteObject_ede90(void* request);  // 1412ede90: deletes it
extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session  // src: GUESS (confidence: low)

extern "C" Operation* sub_141323210(Operation* result /* src: GUESS (high) */, unsigned long long user /* src: GUESS (medium) */,
                                    void* parameter /* src: GUESS (medium) */, const Source* source /* src: GUESS (high) */) {
    return bnet::user_request::Start(
        result, user, source, bnet_MakeOperation_AndQueueCallback_1f4d0,
        [parameter](void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback) { return sub_1413acdd0(memory, session, parameter, callback); },
        bnet_DeleteObject_ede90, g_bnet_Account_NoSession);
}
