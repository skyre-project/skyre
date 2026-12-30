// name: BSPlatform::BSCreationClubManager::GetWalletBalanceAndWait  // src: GUESS (confidence: medium) (validate a1 state + guard, dispatch a functor via BSPlatform::BSCreationClubManager::GetWalletBalanceAsync, release key via BSPlatform::BSAsyncRequestMap::Wait)
// sub_1412a6280: validate a1 state + guard, dispatch a functor via sub_1412a6360, release key via sub_1412b2be0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412a6280_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6280_v3 {
    unsigned char _pad_0[0xA];
    char isInitialized;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a6280_v3) == 0xB, "Struct_1412a6280_v3 layout");
}

extern "C" unsigned long long BSPlatform_BSCreationClubManager_GetWalletBalanceAsync(void* self, void* fn);  // 1412a6360
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned char bnet_Account_IsLoggedIn(void* p);  // 1412904a0
extern "C" void* DAT_1433516e0;
extern "C" char DAT_141ad87b0[];

namespace {
struct Func {
    void* vt;
    unsigned* p1;
    unsigned* p2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1412a6280(long long* owner /* src: GUESS (medium) */, unsigned* balanceOut /* src: GUESS (medium) */) {
    *balanceOut = 0;
    Struct_1412a6280_v3* accountInfo = (Struct_1412a6280_v3*)*owner;
    unsigned status = 2;
    if (!accountInfo || !accountInfo->isInitialized || !bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return 5;
    alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v8 (f), class 25
    typedef Func f_ff_t;
    f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
    f.vt = std_Func_impl_no_alloc_lambda_9c9513acee83105d52dafa92ec70d9fe_void_BSPlatform_BNetResult_unsigned_int64_int_v;
    f.p1 = &status;
    f.p2 = balanceOut;
    *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long key = BSPlatform_BSCreationClubManager_GetWalletBalanceAsync(owner, &f);
    if (key == 0xFFFFFFFFFFFFFFFFull)
        return 1;
    BSPlatform_BSAsyncRequestMap_Wait(key);
    return status;
}
