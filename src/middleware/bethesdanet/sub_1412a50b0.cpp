// name: BSPlatform::BSBNetAccountManager::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered; without a ready platform it does nothing.
#include "bs_bethesda_platform.h"
#include "global_names.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
extern "C" void* DAT_1433516e0;  // the library's task queue
extern "C" char DAT_141ad8628[];  // vtable of the function that stores the result
extern "C" bool bnet_Account_IsLoggedIn(void* queue);  // 1412904a0: the library is ready
extern "C" unsigned long long bnet_Account_VerifyLink(AccountManager* self, int option, msvc::Function* onResult);  // 1412a5150: starts the operation

extern "C" BNetResult sub_1412a50b0(AccountManager* self, int option) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_a32478ff7700186eaafd9232bb13353c_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
    BSPlatform_BSAsyncRequestMap_Wait(bnet_Account_VerifyLink(self, option, &onResult));
    return result;
}
