// name: BSPlatform::BSBNetAccountManager::<operation>AndWait  // src: GUESS (confidence: medium) (the shape of the neighbours that start an operation and wait)
// The waiting form of an operation that this game does not have: nothing is started, and it waits for "no operation".
#include "bs_bethesda_platform.h"
#include "global_names.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
extern "C" void* DAT_1433516e0;  // the library's task queue
extern "C" const msvc::FunctionVtbl DAT_141ad8740;  // of the function that stores the result
extern "C" bool bnet_Account_IsLoggedIn(void* queue);  // 1412904a0: the library is ready

extern "C" BNetResult sub_1412a5f20(AccountManager* self) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(&std_Func_impl_no_alloc_lambda_683144de807f557e3c17db6968054403_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
    std_Func_impl_no_alloc_lambda_683144de807f557e3c17db6968054403_void_BSPlatform_BNetResult_unsigned_int64_vftab.deleteThis(onResult.callable, false);
    BSPlatform_BSAsyncRequestMap_Wait(kNoOperation);
    return result;
}
