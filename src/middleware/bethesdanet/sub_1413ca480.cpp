// name: bnet::GameAccountGameCodeLoginOperation::GameAccountGameCodeLoginOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountGameCodeAuthRequest)
// Makes the operation that logs a game account in with a game code.
#include "bnet_session_login.h"

struct GameCode;  // only passed on

extern "C" void* bnet_Session_GameAccountGameCodeAuthRequest_ctor(void* memory, const GameCode* code, bnet::OwnedPointer* callback);  // 141437f00: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_ca2c0(void* request);  // 1413ca2c0: deletes it
extern "C" void DestroyObject_caa40(void* function);  // 1413caa40: destroys the function that gets the answer
extern "C" const char vtbl_141b09820[], vtbl_141b09870[], vtbl_141b09880[];
extern "C" const char vtbl_141b098c8[];

extern "C" bnet::LoginOperation* sub_1413ca480(bnet::LoginOperation* self, msvc::SharedPointer* session, const GameCode* code, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b09820, vtbl_141b09870, vtbl_141b09880);
    bnet::SendLoginRequest(
        self, vtbl_141b098c8, DestroyObject_caa40,
        [=](void* memory, bnet::OwnedPointer* answer) {
            return bnet_Session_GameAccountGameCodeAuthRequest_ctor(memory, code, answer);
        },
        bnet_DeleteSessionTokenRequest_ca2c0);
    return self;
}
