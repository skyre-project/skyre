// name: bnet::GameAccountLoginOperation::GameAccountLoginOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountAuthRequest)
// Makes the operation that logs a game account in.
#include "bnet_session_login.h"

extern "C" void* bnet_Session_GameAccountAuthRequest_ctor(void* memory, msvc::SharedPointer* session, const char* account, const char* secret, bnet::OwnedPointer* callback);  // 1414378b0: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_c8200(void* request);  // 1413c8200: deletes it
extern "C" void DestroyObject_c8a10(void* function);  // 1413c8a10: destroys the function that gets the answer
extern "C" const char vtbl_141b09208[], vtbl_141b09258[], vtbl_141b09268[];
extern "C" const char vtbl_141b092b0[];

extern "C" bnet::LoginOperation* sub_1413c8410(bnet::LoginOperation* self, msvc::SharedPointer* session, const char* account, const char* secret, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, true, vtbl_141b09208, vtbl_141b09258, vtbl_141b09268);
    bnet::SendLoginRequest(
        self, vtbl_141b092b0, DestroyObject_c8a10,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_GameAccountAuthRequest_ctor(memory, &share, account, secret, answer);
        },
        bnet_DeleteSessionTokenRequest_c8200);
    return self;
}
