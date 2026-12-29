// name: bnet::ExternalLoginOperation::ExternalLoginOperation  // src: GUESS (confidence: medium) (its first request is a GameAccountExternalAuthRequest)
// Makes the operation that logs in with the account of a platform.
#include "bnet_session_login.h"

struct ExternalAccount;  // only passed on
struct Language {  // an optional number
    unsigned id;                        // 0
    bool hasValue;                      // 4
};

extern "C" unsigned long long bnet_UserRegistry_FindKey(const void* session);  // 141305380: its user
extern "C" unsigned bnet_User_GetBaseLanguage_Locked(const void* session);  // 141305850: its language
extern "C" void* bnet_Session_GameAccountExternalAuthRequest_ctor(void* memory, const ExternalAccount* account, const char* token, const Language* language, unsigned long long user, bnet::OwnedPointer* callback);  // 141437ab0: the request's constructor
extern "C" void bnet_DeleteSessionTokenRequest_c8ca0(void* request);  // 1413c8ca0: deletes it
extern "C" void DestroyObject_c94a0(void* function);  // 1413c94a0: destroys the function that gets the answer
extern "C" const char vtbl_141b09410[], vtbl_141b09460[], vtbl_141b09470[];
extern "C" const char vtbl_141b094b8[];

extern "C" bnet::LoginOperation* sub_1413c8ea0(bnet::LoginOperation* self, msvc::SharedPointer* session, const ExternalAccount* account, const char* token, bnet::SessionService* service,
                                               bnet::TaskList* const* list, bnet::OwnedPointer* callback) {
    const bnet::SessionParameter ownSession(session);
    bnet::ConstructLogin(self, session, service, list, callback, false, vtbl_141b09410, vtbl_141b09460, vtbl_141b09470);
    const unsigned long long user = bnet_UserRegistry_FindKey(session->object);
    const unsigned baseLanguage = bnet_User_GetBaseLanguage_Locked(session->object);
    bnet::SendLoginRequest(
        self, vtbl_141b094b8, DestroyObject_c94a0,
        [=](void* memory, bnet::OwnedPointer* answer) {
            Language language;
            language.id = baseLanguage;
            language.hasValue = true;
            return bnet_Session_GameAccountExternalAuthRequest_ctor(memory, account, token, &language, user, answer);
        },
        bnet_DeleteSessionTokenRequest_c8ca0);
    return self;
}
