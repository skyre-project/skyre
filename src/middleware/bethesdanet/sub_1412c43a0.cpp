// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered. The parameter is passed by value and destroyed here.
#include "bs_bnet_wait.h"
#include "global_names.h"

// Two numbers and two texts.
struct OperationData {
    char bytes[0x28];
};
struct PlatformPart {
    void* unk00;                        // 00
    void* platform;                     // 08
};

extern "C" char DAT_141adff48[];  // vtable of the function that stores the result
extern "C" OperationData* BSPlatform_ContentId_ContentId_Copy(OperationData* self, const OperationData* other);  // 140584b00: copy constructor
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(void* platform);  // 141252f90: signed in
extern "C" void BSPlatform_ContentId_dtor(OperationData* self);  // 14125ad10: destructor
extern "C" unsigned long long bnet_Mods_UpdateContentPreference(PlatformPart* self, OperationData* data, msvc::Function* onResult);  // 1412c4460: starts the operation

extern "C" BNetResult sub_1412c43a0(PlatformPart* self, OperationData* data) {
    BNetResult result = BNetResult::kPending;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        StoreResultFunction onResult(std_Func_impl_no_alloc_lambda_b2ed23b10d46bbc149572a2e7226f03f_void_BSPlatform_BNetResult_unsigned_int64_vftab, &result);
        alignas(8) OperationData copy;
        BSPlatform_BSAsyncRequestMap_Wait(bnet_Mods_UpdateContentPreference(self, BSPlatform_ContentId_ContentId_Copy(&copy, data), &onResult));
    } else {
        result = BNetResult::kNotSignedIn;
    }
    BSPlatform_ContentId_dtor(data);
    return result;
}
