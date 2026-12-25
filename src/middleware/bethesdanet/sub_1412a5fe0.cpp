// name: BSPlatform::BSBNetAccountManager::<operation>AndWait  // src: GUESS (confidence: medium) (the shape of the neighbours that start an operation and wait)
// The waiting form of an operation that this game does not have: nothing is started, and it waits for "no operation".
#include "bs_bethesda_platform.h"

struct AccountManager {
    BethesdaPlatform* platform;  // 00
};
extern "C" void* DAT_1433516e0;  // the library's task queue
extern "C" const msvc::FunctionVtbl DAT_141ad8778;  // of the function that stores the result
extern "C" bool sub_1412904a0(void* queue);  // the library is ready

extern "C" BNetResult sub_1412a5fe0(AccountManager* self) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized || !sub_1412904a0(DAT_1433516e0))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(&DAT_141ad8778, &result);
    DAT_141ad8778.deleteThis(onResult.callable, false);
    BSPlatform_BSAsyncRequestMap_Wait(kNoOperation);
    return result;
}
