// name: BSPlatform::BSBethesdaPlatform::<operation>AndWait  // src: GUESS (confidence: medium) (starts the operation of the next function and waits for its result)
// Starts an operation and waits until Bethesda.net has answered.
#include "bs_bnet_wait.h"

struct Platform {
    char unk00[0x0A];                   // 00
    bool isInitialized;                 // 0A
};
struct PlatformPart {
    Platform* platform;  // 00
};

extern "C" char DAT_141ad85b8[];  // vtable of the function that stores the result
extern "C" unsigned long long BSPlatform_Account_IsAccountLinkable(PlatformPart* self, msvc::Function* onResult);  // 1412a4c90: starts the operation

extern "C" BNetResult sub_1412a4c20(PlatformPart* self) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized)
        return BNetResult::kUnavailable;
    StoreResultFunction onResult(DAT_141ad85b8, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_IsAccountLinkable(self, &onResult));
    return result;
}
