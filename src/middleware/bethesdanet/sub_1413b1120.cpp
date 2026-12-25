// name: bnet::ClaimSessionOperation::ClaimSessionOperation  // src: GUESS (confidence: medium) (its first request is a ClaimSessionRequest)
// Makes the operation that takes over a session that waits for it.
#include "bnet_session_login.h"

extern "C" void* ClaimSessionRequest_ctor(void* memory, const char* claim, bnet::OwnedPointer* callback);  // 141435180: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_b0f60(void* request);  // 1413b0f60: deletes it
extern "C" void DestroyObject_b16e0(void* function);  // 1413b16e0: destroys the function that gets the answer
extern "C" const char vtbl_141b04978[], vtbl_141b049c8[], vtbl_141b049d8[];
extern "C" const char vtbl_141b04a20[];

extern "C" bnet::LoginOperation* sub_1413b1120(bnet::LoginOperation* self, msvc::SharedPointer* session, const char* claim, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b04978, vtbl_141b049c8, vtbl_141b049d8);
    bnet::SendLoginRequest(
        self, vtbl_141b04a20, DestroyObject_b16e0,
        [=](void* memory, bnet::OwnedPointer* answer) {
            return ClaimSessionRequest_ctor(memory, claim, answer);
        },
        bnet_DeleteSessionTokenRequest_b0f60);
    return self;
}
