// name: bnet::GameAccountLinkOperation::GameAccountLinkOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountLinkRequest)
// Makes the operation that links a game account with a session.
#include "bnet_session_login.h"

struct LinkOptions;  // only passed on

extern "C" void* bnet_Session_GameAccountLinkRequest_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, const LinkOptions* options, bnet::OwnedPointer* callback);  // 141437200: the request's constructor
extern "C" void DeleteRequest_c5ee0(void* request);  // 1413c5ee0: deletes it
extern "C" void DestroyObject_c6760(void* function);  // 1413c6760: destroys the function that gets the answer
extern "C" const char vtbl_141b08bf0[], vtbl_141b08c40[], vtbl_141b08c50[];
extern "C" const char vtbl_141b08c98[];

extern "C" bnet::LoginOperation* sub_1413c6110(bnet::LoginOperation* self, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, const LinkOptions* options, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownGameSession(gameSession);
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b08bf0, vtbl_141b08c40, vtbl_141b08c50);
    bnet::SendLoginRequest(
        self, vtbl_141b08c98, DestroyObject_c6760,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer game;
            bnet::CopyShared(&game, gameSession);
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_GameAccountLinkRequest_ctor(memory, &share, &game, options, answer);
        },
        DeleteRequest_c5ee0);
    return self;
}
