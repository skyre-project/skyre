// name: bnet::AnonymousLoginOperation::AnonymousLoginOperation  // src: GUESS (confidence: medium) (its first request is an AnonymousAuthRequest)
// Makes the operation that logs in with an account without a name.
#include "bnet_session_login.h"

struct AnonymousAccount;  // only passed on

extern "C" void* bnet_Session_AnonymousAuthRequest_ctor(void* memory, msvc::SharedPointer* session, const AnonymousAccount* account, bnet::OwnedPointer* callback);  // 141434fd0: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_b02a0(void* request);  // 1413b02a0: deletes it
extern "C" void DestroyObject_b0c60(void* function);  // 1413b0c60: destroys the function that gets the answer
extern "C" const char vtbl_141b046e8[], vtbl_141b04738[], vtbl_141b04748[];
extern "C" const char vtbl_141b04818[];

extern "C" bnet::LoginOperation* sub_1413b04f0(bnet::LoginOperation* self, msvc::SharedPointer* session, const AnonymousAccount* account, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b046e8, vtbl_141b04738, vtbl_141b04748);
    bnet::SendLoginRequest(
        self, vtbl_141b04818, DestroyObject_b0c60,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_AnonymousAuthRequest_ctor(memory, &share, account, answer);
        },
        bnet_DeleteSessionTokenRequest_b02a0);
    return self;
}
