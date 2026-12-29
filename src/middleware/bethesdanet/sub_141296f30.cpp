// name: BSPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered.
#include "bs_bnet_wait.h"
#include "global_names.h"  // global names

struct Service;
extern "C" void* DAT_1431e0138;  // the platform (BSTSingletonSDM<BSPlatform::BSBethesdaPlatform>)
extern "C" char DAT_141ad49a0[];  // vtable of the function that stores the result
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90: signed in
extern "C" unsigned long long bnet_Mods_SubmitReleaseNote(Service* self, msvc::Function* onResult);  // 141296fb0: starts the operation

extern "C" BNetResult sub_141296f30(Service* self) {
    BNetResult result = BNetResult::kPending;
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform))
        return BNetResult::kNotSignedIn;
    StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_04bc9a1c79420d36ffe38d26cfb5a23d_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
    BSPlatform_BSAsyncRequestMap_Wait(bnet_Mods_SubmitReleaseNote(self, &onResult));
    return result;
}
