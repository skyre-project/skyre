// BSWin32AwardsSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32AwardsSystemUtility.h
#include "types/BSWin32AwardsSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSAwardsSystemUtility;

namespace {
// Struct_14159f200_steamCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159f200_steamCtx {
    void* iface;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14159f200_steamCtx) == 0x8, "Struct_14159f200_steamCtx layout");
}

extern "C" BSAwardsSystemUtility* BSAwardsSystemUtility_ctor(void* a);  // 14159f100
extern "C" char DAT_141b52ed0[];
extern "C" char DAT_1420da448[];
extern "C" void* (*DAT_1417c93d0)(void*);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void* ctx);
extern "C" void BSAwardsSystemUtility_dtor(void* a);  // 14159f0e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14159f1b0  name: BSInputEventUser::BSInputEventUser  // src: GUESS (confidence: medium) (constructor: base init call, sets flag byte at +8, writes vtable at +0, returns this)
BSWin32AwardsSystemUtility* BSWin32AwardsSystemUtility::BSInputEventUser() {
    SKD_FN(14159f1b0);
    BSAwardsSystemUtility_ctor(this);  // src: GUESS (low)
    this->unk08 = 1;
    *(void**)this = BSWin32AwardsSystemUtility_vftable;
    return this;  // src: GUESS (low)
}

// sub_14159f200  name: BSWin32AwardsSystemUtility::DoClearAward  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSAwardsSystemUtility; the LE vtable of the class has the same number of slots and this function there)
// sub_14159f200: if Steam context is valid, format "NEW_ACHIEVEMENT_%d_0" and query/unlock via vtable (+0x40 test, +0x50 call)
void* BSWin32AwardsSystemUtility::DoClearAward(int achievementId /* src: GUESS (medium) */) {
    SKD_FN(14159f200);
    void* ret = import_SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (low)
    if (*(void**)ret) {
        char achievementKey[40];  // src: GUESS (high) formatted as NEW_ACHIEVEMENT_<id>_0
        crt_sprintf_s_18990(achievementKey, 0x20, "NEW_ACHIEVEMENT_%d_0", achievementId);
        Struct_14159f200_steamCtx* steamCtx = (Struct_14159f200_steamCtx*)import_SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (medium)
        ret = (*(void* (**)(void*, char*))(*(char**)steamCtx->iface + 0x40))(steamCtx->iface, achievementKey);
        if ((unsigned char)(unsigned long long)ret) {
            Struct_14159f200_steamCtx* steamCtx2 = (Struct_14159f200_steamCtx*)import_SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (medium)
            return (*(void* (**)(void*))(*(char**)steamCtx2->iface + 0x50))(steamCtx2->iface);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14159f2a0  name: BSWin32AwardsSystemUtility::DoUnlockAward  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSAwardsSystemUtility; the LE vtable of the class has the same number of slots and this function there)
// sub_14159f2a0: format NEW_ACHIEVEMENT_%d_0 and query Steam achievement via vtable (+0x38 check, +0x50 call)
void* BSWin32AwardsSystemUtility::ClearNewAchievement(int achievementIndex /* src: GUESS (high) (%d in NEW_ACHIEVEMENT_%d_0 format) */) {
    SKD_FN(14159f2a0);
    char achievementKey[40];  // src: GUESS (medium) (formatted NEW_ACHIEVEMENT key buffer)
    void* steamResult = SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (low) (context pointer, then call result)
    if (*(void**)steamResult) {
        crt_sprintf_s_18990(achievementKey, 0x20ULL, "NEW_ACHIEVEMENT_%d_0", achievementIndex);
        Struct_14159f200_steamCtx* accessor = (Struct_14159f200_steamCtx*)SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (low) (Steam interface holder)
        void* iface = accessor->iface;  // src: GUESS (low) (interface object for vtable calls)
        steamResult = (*(void* (**)(void*, char*))(*(char**)iface + 0x38))(iface, achievementKey);
        if ((unsigned char)steamResult) {
            Struct_14159f200_steamCtx* accessor2 = (Struct_14159f200_steamCtx*)SteamInternal_ContextInit(g_BSWin32AwardsSystemUtility_data);  // src: GUESS (low) (Steam interface holder)
            void* iface2 = accessor2->iface;  // src: GUESS (low) (interface object for vtable calls)
            return (*(void* (**)(void*))(*(char**)iface2 + 0x50))(iface2);
        }
    }
    return steamResult;  // src: GUESS (low) (query result returned to caller)
}

// sub_14159f390  name: BSWin32AwardsSystemUtility::~BSWin32AwardsSystemUtility  // src: GUESS (confidence: medium) (scalar deleting dtor shape, bit 0 frees 0x10 bytes)
// Scalar deleting destructor: tears the object down via sub_14159f0e0, then frees it (size 0x10) when bit 0 of flags is set.
BSWin32AwardsSystemUtility* BSWin32AwardsSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159f390);
    BSAwardsSystemUtility_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
