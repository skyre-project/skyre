// name: BSPlatform::MakeSteamAuthInfo  // src: GUESS (confidence: medium) (Builds a shared_ptr<SteamExternalAuthInfo> out-pair from a1's getter, releasing the old control block)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <intrin.h>
// Builds a shared_ptr<SteamExternalAuthInfo> out-pair from a1's getter, releasing the old control block.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a6b80_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6b80_v6 {
    unsigned char _pad_0[0x10];
    unsigned char authInfo[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6b80_v6) == 0x18, "Struct_1412a6b80_v6 layout");
}

namespace {
// Struct_1412a6b80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6b80_v7 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6b80_v7) == 0x10, "Struct_1412a6b80_v7 layout");
}

namespace {
// Struct_1412a6b80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6b80_v5 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    unsigned char authInfo[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6b80_v5) == 0x18, "Struct_1412a6b80_v5 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void bnet_SteamExternalAuthInfo_ctor(void* dst, void* src, unsigned long long n);  // 14131a960
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ad8440[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412a6b80(char* object /* src: GUESS (low) */, void** authOut /* src: GUESS (medium) */) {
    authOut[0] = 0;
    authOut[1] = 0;
    char* obj = *(char**)object;
    if (obj && obj[0xa]) {
        char* ticketSource = (char*)((void* (*)(char*))BSWin32SystemUtility_func)(object);
        void* ticketData;
        unsigned long long size;
        (*(void (**)(char*, void**, unsigned long long*))(*(char**)ticketSource + 0x18))(ticketSource, &ticketData, &size);
        char* ticket = (char*)ticketData;
        if (ticket && size > 0) {
            volatile char* copy = ticket;
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1412a6b80_v5* newAuthInfo = (Struct_1412a6b80_v5*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x468, 0, false);
            Struct_1412a6b80_v6* authInfo = (Struct_1412a6b80_v6*)newAuthInfo;
            if (newAuthInfo) {
                newAuthInfo->refCount = 1;
                newAuthInfo->weakCount = 1;
                newAuthInfo->vtbl = std_Ref_count_obj_bnet_Account_SteamExternalAuthInfo_vftable;
                bnet_SteamExternalAuthInfo_ctor(&newAuthInfo->authInfo, ticket, size);
            } else {
                authInfo = 0;
            }
            authOut[0] = &authInfo->authInfo;
            Struct_1412a6b80_v7* controlBlock = (Struct_1412a6b80_v7*)authOut[1];
            authOut[1] = authInfo;
            if (controlBlock) {
                if (_InterlockedExchangeAdd((volatile long*)&controlBlock->refCount, -1) == 1) {
                    (*(void (**)(char*))(controlBlock->vtbl))((char*)controlBlock);
                    if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1)
                        (*(void (**)(char*))(controlBlock->vtbl + 8))((char*)controlBlock);
                }
            }
        }
    }
    return authOut;
}
