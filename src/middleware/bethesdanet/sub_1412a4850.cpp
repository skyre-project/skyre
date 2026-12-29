// name: BSPlatform::BSBNetAccountManager::QuickCreateAndWait  // src: GUESS (confidence: medium) (starts bnet::Account::QuickCreate and waits for its result)
// Creates an account and waits for the answer.
#include "bs_bethesda_platform.h"
#include "global_names.h"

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
    StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_b64ea9afd7628eb1d55a13b60b73111d_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_QuickCreate(self, data, &onResult));
    return result;
}
