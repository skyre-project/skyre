// name: bnet::GameCodeLoginOperation::GameCodeLoginOperation  // src: GUESS (confidence: medium) (its first request is a GameCodeAuthRequest)
// Makes the operation that logs in with a game code.
#include "bnet_session_login.h"

struct GameCode;  // only passed on

extern "C" void* bnet_Session_GameCodeAuthRequest_ctor(void* memory, const GameCode* code, bnet::OwnedPointer* callback);  // 1414354e0: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_b2370(void* request);  // 1413b2370: deletes it
extern "C" void DestroyObject_b2af0(void* function);  // 1413b2af0: destroys the function that gets the answer
extern "C" const char vtbl_141b04d88[], vtbl_141b04dd8[], vtbl_141b04de8[];
extern "C" const char vtbl_141b04e30[];

extern "C" bnet::LoginOperation* sub_1413b2530(bnet::LoginOperation* self, msvc::SharedPointer* session, const GameCode* code, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b04d88, vtbl_141b04dd8, vtbl_141b04de8);
    bnet::SendLoginRequest(
        self, vtbl_141b04e30, DestroyObject_b2af0,
        [=](void* memory, bnet::OwnedPointer* answer) {
            return bnet_Session_GameCodeAuthRequest_ctor(memory, code, answer);
        },
        bnet_DeleteSessionTokenRequest_b2370);
    return self;
}
