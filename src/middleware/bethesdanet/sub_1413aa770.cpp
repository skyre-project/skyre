// name: bnet::TokenUpgradeTask::StoreToken  // src: GUESS (confidence: medium) (resolve a0 object via helper, refresh shared state under lock, update v4+0x198 owner, free buffer at v3[1])
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_1413aa770: resolve a0 object via helper, refresh shared state under lock, update v4+0x198 owner, free buffer at v3[1].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413aa770_unk198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413aa770_unk198 {
    unsigned char _pad_0[0x90];
    long long resultCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa770_unk198) == 0x98, "Struct_1413aa770_unk198 layout");
}

namespace {
struct Struct_1413aa770_v4;
}
namespace {
// Struct_1413aa770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa770_a1 {
    unsigned char _pad_0[0x8];
    Struct_1413aa770_v4* task;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa770_a1) == 0x10, "Struct_1413aa770_a1 layout");
}

namespace {
// Struct_1413aa770_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa770_v3 {
    unsigned char _pad_0[0x8];
    long long token;                    // 08  src: GUESS (medium)
    long long tokenEnd;                    // 10  src: GUESS (low)
    long long tokenOwner;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned char inlineToken[0x7D0];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long errorCode;                   // 7F8  src: GUESS (medium)
    unsigned char errorResponse[0x8];          // 800  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa770_v3) == 0x808, "Struct_1413aa770_v3 layout");
}

namespace {
// Struct_1413aa770_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa770_v4 {
    unsigned char _pad_0[0x158];
    unsigned char sessionHolder[0x40];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callback;                       // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa770_v4) == 0x1A0, "Struct_1413aa770_v4 layout");
}

extern "C" void* bnet_CallbackParams_CallbackParams_CopyUpgrade(void* buf, void* source);  // 1413a7e90
extern "C" __int64 bnet_TokenUpgradeTask_HasUser(void* p);  // 1413aa5e0
extern "C" void bnet_unknown_GetShared(void* lock, void* out);  // 141305a60
extern "C" void bnet_Session_SetTokenAndNumber_Locked(void* p, __int64 v, int n);  // 141309300
extern "C" __int64 sub_1413a96a0(void* p);
extern "C" __int64 bnet_SetStepResult(void* p, int z, __int64 cnt, void* arr);  // 1414250e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct SharedPair {
    void* ptr;
    volatile long* cb;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413aa770(Struct_1413aa770_a1* self /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    unsigned char local[0xC50];
    Struct_1413aa770_v3* upgradeAnswer = (Struct_1413aa770_v3*)bnet_CallbackParams_CallbackParams_CopyUpgrade(local, source);
    Struct_1413aa770_v4* unk08 = self->task;
    __int64 result = bnet_TokenUpgradeTask_HasUser(unk08);
    if (upgradeAnswer->errorCode == 0) {
        SharedPair pr;
        bnet_unknown_GetShared(&unk08->sessionHolder, &pr);
        __int64 tokenText = upgradeAnswer->token;
        if (upgradeAnswer->tokenOwner == tokenText)
            tokenText = (__int64)&upgradeAnswer->inlineToken;
        bnet_Session_SetTokenAndNumber_Locked(pr.ptr, tokenText, 1);
        volatile long* controlBlock = pr.cb;
        if (controlBlock) {
            if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
                if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
            }
        }
        result = sub_1413a96a0(unk08);
    }
    char* unk198 = unk08->callback;
    if (unk198) {
        result = (*(__int64 (**)(void*))(*(char**)unk198 + 0x10))(unk198);
        if (!result) {
            ((Struct_1413aa770_unk198*)unk08->callback)->resultCode = upgradeAnswer->errorCode;
            result = bnet_SetStepResult(unk08->callback + 0x98, 0, upgradeAnswer->errorCode, &upgradeAnswer->errorResponse);
        }
    }
    void* tokenBuffer = (void*)upgradeAnswer->token;
    if (tokenBuffer) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(tokenBuffer);
        }
        upgradeAnswer->token = 0;
        upgradeAnswer->tokenEnd = 0;
        upgradeAnswer->tokenOwner = 0;
        return 0;
    }
    return result;
}
