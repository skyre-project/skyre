// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered.
#include "bs_bnet_wait.h"
#include "global_names.h"

struct Platform {
    char unk00[0x0A];                   // 00
    bool isInitialized;                 // 0A
};
struct PlatformPart {
    Platform* platform;  // 00
};

extern "C" char DAT_141ad85f0[];  // vtable of the function that stores the result
extern "C" unsigned long long BSPlatform_Account_RetrieveExternalAccount_a4eb0(PlatformPart* self, msvc::Function* onResult);  // 1412a4eb0: starts the operation

extern "C" BNetResult sub_1412a4e40(PlatformPart* self) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized)
        return BNetResult::kUnavailable;
    StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_65f0a42787bcc48f5885a0f534c1f490_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_RetrieveExternalAccount_a4eb0(self, &onResult));
    return result;
}
