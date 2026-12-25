// name: bnet::GameAccountExternalLinkResolveOperation::GameAccountExternalLinkResolveOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountExternalLinkResolveRequest)
// Makes the operation that settles which of two sessions the account of a platform belongs to.
#include "bnet_session_login.h"

extern "C" void* bnet_Session_GameAccountExternalLinkResolveRequest_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, msvc::SharedPointer* otherSession, bnet::OwnedPointer* callback);  // 141437660: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_c7650(void* request);  // 1413c7650: deletes it
extern "C" void DestroyObject_c7f60(void* function);  // 1413c7f60: destroys the function that gets the answer
extern "C" const char vtbl_141b09000[], vtbl_141b09050[], vtbl_141b09060[];
extern "C" const char vtbl_141b090a8[];

extern "C" bnet::LoginOperation* sub_1413c78a0(bnet::LoginOperation* self, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, msvc::SharedPointer* otherSession, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownOtherSession(otherSession);
    const bnet::SessionParameter ownGameSession(gameSession);
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b09000, vtbl_141b09050, vtbl_141b09060);
    bnet::SendLoginRequest(
        self, vtbl_141b090a8, DestroyObject_c7f60,
        [=](void* memory, bnet::OwnedPointer* answer) {
            msvc::SharedPointer other;
            bnet::CopyShared(&other, otherSession);
            msvc::SharedPointer game;
            bnet::CopyShared(&game, gameSession);
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_GameAccountExternalLinkResolveRequest_ctor(memory, &share, &game, &other, answer);
        },
        bnet_DeleteSessionTokenRequest_c7650);
    return self;
}
