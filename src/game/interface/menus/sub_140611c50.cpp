// name: Upsell::OpenStorePage  // src: GUESS (confidence: medium) (opens the store page in the Steam overlay or by a steam: address and keeps the callback)
// sub_140611c50: open Steam store overlay/URL and move std::function callback from a2 to a1+8
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140611c50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611c50_owner {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140611c50_owner) == 0x10, "Struct_140611c50_owner layout");
}

// Opaque_140611c50_srcFunc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611c50_srcFunc;

extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void*);

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190: FormatString
extern "C" void sub_1406120c0(void* dst, void* src);  // TransferOwnedPointer
extern "C" void* GetGlobal_74ef0();  // 141274ef0
extern "C" unsigned int Return0x1AA7AC();  // 141274f30

extern "C" char DAT_141b58020;
extern "C" void* DAT_1420b4370;
extern "C" void* DAT_1420b52b0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStringTemp {
    char* data;
    uint32_t sizeAndCap;

    __forceinline BSStringTemp() : data(nullptr), sizeAndCap(0) {}
    __forceinline ~BSStringTemp() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct FuncBase {
    virtual FuncBase* Copy(void* dst) = 0;
    virtual FuncBase* Move(void* dst) = 0;
    virtual void vfn2() = 0;
    virtual void vfn3() = 0;
    virtual void DeleteThis(bool dealloc) = 0;
};

struct FuncStorage {
    char buf[0x38];
    FuncBase* impl;

    __forceinline FuncStorage() : impl(nullptr) {}
    __forceinline ~FuncStorage() {
        if (impl) {
            impl->DeleteThis((void*)impl != (void*)buf);
        }
    }
};

}  // namespace

extern "C" int64_t sub_140611c50(Struct_140611c50_owner* owner /* src: GUESS (medium) */, FuncStorage* src /* src: GUESS (medium) */) {
    if (*(void**)SteamInternal_ContextInit(&g_Marketplace_HandleBalanceCommand_data) &&
        *(void**)SteamInternal_ContextInit(&g_MessageBoxMenu_OpenSteamStoreAndSetCallback_data)) {
        void* utils = *(void**)SteamInternal_ContextInit(&g_MessageBoxMenu_OpenSteamStoreAndSetCallback_data);  // src: GUESS (medium)
        if ((*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)utils + 0x88))(utils)) {
            u64* friends = (u64*)*(void**)SteamInternal_ContextInit(&g_Marketplace_HandleBalanceCommand_data);  // src: GUESS (medium)
            uintptr_t vtbl = *friends;  // src: GUESS (medium)
            unsigned int appId = Return0x1AA7AC();  // src: GUESS (medium)
            (*(void(__fastcall**)(void*, unsigned int, uint32_t))(vtbl + 0xF8))(friends, appId, 0);
        } else {
            BSStringTemp url;
            const char* idStr = (const char*)GetGlobal_74ef0();  // src: GUESS (medium)
            FormatString_27190(&url, "steam://store/%s", idStr);
            const char* file = &str_Empty_19;  // src: GUESS (medium)
            char* d = url.data;  // src: GUESS (low)
            if (d)
                file = d;
            ShellExecuteA(nullptr, "open", file, nullptr, nullptr, 1);
        }
    }

    // callback slot lives at owner+8
    FuncStorage* dst = (FuncStorage*)&owner->callback;  // src: GUESS (medium)

    {
        FuncStorage tmp1;  // src: GUESS (low)
        FuncBase* sImpl = src->impl;  // src: GUESS (medium)
        FuncBase* cImpl = nullptr;  // src: GUESS (medium)
        if (sImpl) {
            cImpl = sImpl->Copy(tmp1.buf);
            tmp1.impl = cImpl;
        }
        if ((void*)cImpl != (void*)tmp1.buf && (void*)dst->impl != (void*)dst->buf) {
            tmp1.impl = dst->impl;
            dst->impl = cImpl;
        } else {
            {
                FuncStorage tmp2;  // src: GUESS (low)
                if (cImpl) {
                    if ((void*)cImpl == (void*)tmp1.buf) {
                        tmp2.impl = cImpl->Move(tmp2.buf);
                        if (tmp1.impl) {
                            tmp1.impl->DeleteThis((void*)tmp1.impl != (void*)tmp1.buf);
                            tmp1.impl = nullptr;
                        }
                    } else {
                        tmp2.impl = cImpl;
                        tmp1.impl = nullptr;
                    }
                }
                sub_1406120c0(tmp1.buf, dst);
                sub_1406120c0(dst, tmp2.buf);
            }
        }
    }

    if (src->impl) {
        src->impl->DeleteThis((void*)src->impl != (void*)src->buf);
        src->impl = nullptr;
    }

    return 0;
}
