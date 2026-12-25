// name: bnet::CreateAnonymousOperation::CreateAnonymousOperation  // src: GUESS (confidence: medium) (its first request is a CreateAnonymousRequest)
// Makes the operation that logs in with a new account without a name.
#include "bnet_session_login.h"

extern "C" void* bnet_Session_CreateAnonymousRequest_ctor(void* memory, msvc::SharedPointer* session, bnet::OwnedPointer* callback);  // 141434a00: the request's constructor
extern "C" void bnet_DeleteObject_aee00(void* request);  // 1413aee00: deletes it
extern "C" void DestroyObject_af5c0(void* function);  // 1413af5c0: destroys the function that gets the answer
extern "C" const char vtbl_141b04288[], vtbl_141b042d8[], vtbl_141b042e8[];
extern "C" const char vtbl_141b04330[];

extern "C" bnet::LoginOperation* sub_1413aefa0(bnet::LoginOperation* self, msvc::SharedPointer* session, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b04288, vtbl_141b042d8, vtbl_141b042e8);
    bnet::SendLoginRequest(
        self, vtbl_141b04330, DestroyObject_af5c0,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_CreateAnonymousRequest_ctor(memory, &share, answer);
        },
        bnet_DeleteObject_aee00);
    return self;
}
