// name: BSPlatform::BSBNetAccountManager::CredentialsAuthenticateAndWait  // src: GUESS (confidence: medium) (starts bnet::Account::CredentialsAuthenticate and waits for its result)
// Signs in with a name and a password and waits for the answer.
#include "bs_bethesda_platform.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
extern "C" char DAT_141ad8468[];  // vtable of the function that stores the result
extern "C" unsigned long long bnet_Account_CredentialsAuthenticate(AccountManager* self, const char* user, const char* password, msvc::Function* onResult);  // 1412a39d0

extern "C" BNetResult sub_1412a3960(AccountManager* self, const char* user, const char* password) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized)
        return BNetResult::kUnavailable;
    StoreResultFunction onResult(DAT_141ad8468, &result);
    BSPlatform_BSAsyncRequestMap_Wait(bnet_Account_CredentialsAuthenticate(self, user, password, &onResult));
    return result;
}
