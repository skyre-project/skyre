// name: bnet::GameAccountLinkResolveOperation::GameAccountLinkResolveOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountLinkResolveRequest)
// Makes the operation that settles which of two sessions a game account belongs to.
#include "bnet_session_login.h"

extern "C" void* bnet_Session_GameAccountLinkResolveRequest_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, msvc::SharedPointer* otherSession, bnet::OwnedPointer* callback);  // 141437410: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_c6a50(void* request);  // 1413c6a50: deletes it
extern "C" void DestroyObject_c7360(void* function);  // 1413c7360: destroys the function that gets the answer
extern "C" const char vtbl_141b08df8[], vtbl_141b08e48[], vtbl_141b08e58[];
extern "C" const char vtbl_141b08ea0[];

extern "C" bnet::LoginOperation* sub_1413c6ca0(bnet::LoginOperation* self, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, msvc::SharedPointer* otherSession, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownOtherSession(otherSession);
    const bnet::SessionParameter ownGameSession(gameSession);
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b08df8, vtbl_141b08e48, vtbl_141b08e58);
    bnet::SendLoginRequest(
        self, vtbl_141b08ea0, DestroyObject_c7360,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer other;
            bnet::CopyShared(&other, otherSession);
            msvc::SharedPointer game;
            bnet::CopyShared(&game, gameSession);
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_GameAccountLinkResolveRequest_ctor(memory, &share, &game, &other, answer);
        },
        bnet_DeleteSessionTokenRequest_c6a50);
    return self;
}
