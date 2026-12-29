// name: BSPlatform::BSBNetAccountManager::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered; without a ready platform it does nothing.
#include "bs_bethesda_platform.h"
#include "global_names.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
extern "C" void* DAT_1433516e0;  // the library's task queue
extern "C" char DAT_141ad86d0[];  // vtable of the function that stores the result
extern "C" bool bnet_Account_IsLoggedIn(void* queue);  // 1412904a0: the library is ready
extern "C" unsigned long long BSPlatform_Legal_AcceptLegalDocument(AccountManager* self, int option, msvc::Function* onResult);  // 1412a5a10: starts the operation

extern "C" BNetResult sub_1412a5970(AccountManager* self, int option) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_58d13940c48784d3b1554372249df947_void_BSPlatform_BNetResult_unsigned_int64_int_v, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Legal_AcceptLegalDocument(self, option, &onResult));
    return result;
}
