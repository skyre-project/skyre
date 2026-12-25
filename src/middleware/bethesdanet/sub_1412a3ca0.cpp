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

extern "C" char DAT_141ad84d8[];  // vtable of the function that stores the result
extern "C" unsigned long long BSPlatform_Account_ExternalAuthenticate(PlatformPart* self, msvc::Function* onResult);  // 1412a3d10: starts the operation

extern "C" BNetResult sub_1412a3ca0(PlatformPart* self) {
    BNetResult result = BNetResult::kPending;
    if (!self->platform || !self->platform->isInitialized)
        return BNetResult::kUnavailable;
    StoreResultFunction onResult(DAT_141ad84d8, &result);
    BSPlatform_BSAsyncRequestMap_Wait(BSPlatform_Account_ExternalAuthenticate(self, &onResult));
    return result;
}
