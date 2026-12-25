// name: BSPlatform::BSBNetAccountManager::QuickCreateAndWait  // src: GUESS (confidence: medium) (starts bnet::Account::QuickCreate and waits for its result)
// Creates an account and waits for the answer.
#include "bs_bethesda_platform.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
struct AccountData;
extern "C" char DAT_141ad8580[];  // vtable of the function that stores the result
extern "C" unsigned long long BSPlatform_Account_QuickCreate(AccountManager* self, const AccountData* data, msvc::Function* onResult);  // 1412a48c0

extern "C" BNetResult sub_1412a4850(AccountManager* self, const AccountData* data) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized)
        return BNetResult::kUnavailable;
    StoreResultFunction onResult(DAT_141ad8580, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_QuickCreate(self, data, &onResult));
    return result;
}
