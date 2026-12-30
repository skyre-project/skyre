// name: BSPlatform::ModsService::StartUploadAndWait  // src: GUESS (confidence: low) (std::function-style no-alloc callback dispatch; returns callback result or 5 if BSPlatform::BSBethesdaPlatform::IsAvailable fails)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c5e20: std::function-style no-alloc callback dispatch; returns callback result or 5 if sub_141252f90 fails
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412c5e20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5e20_self {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5e20_self) == 0x10, "Struct_1412c5e20_self layout");
}

extern "C" char DAT_141ae0060[];
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned long long BSPlatform_Mods_Purchase(void* a, void* b, void* c);  // 1412c5eb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412c5e20(void* owner /* src: GUESS (low) */, void* purchaseInfo /* src: GUESS (low) */) {
    Struct_1412c5e20_self* self = (Struct_1412c5e20_self*)owner;
    unsigned* statusSlot = (unsigned*)&owner;
    *statusSlot = 2;
    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform))
        return 5;
    void* callbackStorage[9];
    callbackStorage[0] = std_Func_impl_no_alloc_lambda_06ccc8604b61f2cd09364280ed33d423_void_BSPlatform_BNetResult_unsigned_int64_vftab;
    callbackStorage[1] = statusSlot;
    callbackStorage[7] = callbackStorage;
    unsigned long long key = BSPlatform_Mods_Purchase(self, purchaseInfo, callbackStorage);
    BSPlatform_BSAsyncRequestMap_Wait(key);
    return *statusSlot;
}
