// name: bnet::GameAccountExternalLinkOperation::GameAccountExternalLinkOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountExternalLinkRequest)
// Makes the operation that links the account of a platform with a session. The operation belongs to the game's session.
#include "bnet_session_login.h"

struct ExternalAccount;  // only passed on
struct Language {  // an optional number
    unsigned id;                        // 0
    bool hasValue;                      // 4
};

extern "C" unsigned bnet_User_GetBaseLanguage_Locked(const void* session);  // 141305850: its language
extern "C" void* bnet_Session_GameAccountExternalLinkRequest_ctor(void* memory, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, const ExternalAccount* account, const Language* language, bnet::OwnedPointer* callback);  // 141437c80: the request's constructor
extern "C" void DeleteRequest_c9790(void* request);  // 1413c9790: deletes it
extern "C" void DestroyObject_ca060(void* function);  // 1413ca060: destroys the function that gets the answer
extern "C" const char vtbl_141b09618[], vtbl_141b09668[], vtbl_141b09678[];
extern "C" const char vtbl_141b096c0[];

extern "C" bnet::LoginOperation* sub_1413c99e0(bnet::LoginOperation* self, msvc::SharedPointer* session, msvc::SharedPointer* gameSession, const ExternalAccount* account, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownGameSession(gameSession);
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, gameSession, service, list, callback, false, vtbl_141b09618, vtbl_141b09668, vtbl_141b09678);
    const unsigned baseLanguage = bnet_User_GetBaseLanguage_Locked(session->object);
    bnet::SendLoginRequest(
        self, vtbl_141b096c0, DestroyObject_ca060,
        [=](void* memory, bnet::OwnedPointer* answer) {
            Language language;
            language.id = baseLanguage;
            language.hasValue = true;
            msvc::SharedPointer game;
            bnet::CopyShared(&game, gameSession);
            msvc::SharedPointer share;
            bnet::CopyShared(&share, session);
            return bnet_Session_GameAccountExternalLinkRequest_ctor(memory, &share, &game, account, &language, answer);
        },
        DeleteRequest_c9790);
    return self;
}
