// name: LoginMenu_ResetGlobals  // src: GUESS (confidence: low) (releases global objects, resets flags and BSString globals; called from LoginMenu destructors)
// sub_14057c860: resets global state, arrays, and clears four BSString globals
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void BSTArrayRecord0x40_Clear(void* self, bool flag);  // 140575e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" char DAT_143204d08;
extern "C" char DAT_143204d09;
extern "C" char DAT_143204d0a;
extern "C" char DAT_143204d0b;
extern "C" char DAT_143204d0c;
extern "C" uint32_t DAT_143204d10;
extern "C" void* DAT_143204d18;
extern "C" void* DAT_143204d20;
extern "C" uint32_t DAT_143204d28;
extern "C" int* DAT_143204d30;
extern "C" void* DAT_143204d38;
extern "C" uint32_t DAT_143204d40;
extern "C" int* DAT_143204d48;
extern "C" char* DAT_143204d50;
extern "C" uint16_t DAT_143204d58;
extern "C" uint16_t DAT_143204d5a;
extern "C" char* DAT_143204d60;
extern "C" uint16_t DAT_143204d68;
extern "C" uint16_t DAT_143204d6a;
extern "C" char* DAT_143204d70;
extern "C" uint16_t DAT_143204d78;
extern "C" uint16_t DAT_143204d7a;
extern "C" char* DAT_143204d90;
extern "C" uint16_t DAT_143204d98;
extern "C" uint16_t DAT_143204d9a;
extern "C" char DAT_143204da0[];
extern "C" void* DAT_143204db8;
extern "C" uint32_t DAT_143204dc8;
extern "C" void* DAT_143204dd0;

namespace {

__forceinline void FreeOldStr(char* oldData) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
}

__forceinline void ClearBSString(char*& data, uint16_t& len, uint16_t& cap) {
    uint32_t newLen = 0;
    char* cur = data;
    char* oldData = cur;
    const char* chk = cur;
    uint16_t curCap = cap;
    if (curCap < 1) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        cur = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
        data = cur;
        chk = cur;
        curCap = (cur != nullptr) ? 1 : 0;
        cap = curCap;
        uint32_t minCap = (curCap < 1u) ? curCap : 1u;
        if (!minCap) {
            newLen = minCap - 1;
        }
    }
    if (chk) {
        if (curCap < 1) {
            len = 0;
        } else {
            const char* emptyStr = str_Empty_19;
            if (chk > emptyStr && chk <= emptyStr + newLen) {
                crt_memmove_s_0c1d0(cur, curCap, emptyStr, newLen);
                cur = data;
            } else if (chk != emptyStr) {
                crt_memcpy_s_0c240(cur, curCap, emptyStr, newLen);
                cur = data;
            }
            cur[newLen] = 0;
            cur = data;
            if (newLen > 0xFFFF) {
                len = 0xFFFF;
            } else {
                len = newLen;
            }
        }
        if (oldData != cur && oldData) {
            FreeOldStr(oldData);
        }
    }
}

}  // namespace

extern "C" void sub_14057c860() {
    if (g_LoginMenu_loginMenu_dtor_7b830_ptr) {
        (*(void (**)(void*))(*(char**)g_LoginMenu_loginMenu_dtor_7b830_ptr + 0x228))(g_LoginMenu_loginMenu_dtor_7b830_ptr);
    }
    g_LoginMenu_loginMenu_dtor_7b830_ptr = nullptr;

    if ((uint8_t)(g_LoginMenu_ResetGlobals_int_2 >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue_2, &g_LoginMenu_ResetGlobals_pGFxValue_2, g_BNetAccountMenu_InitState_ptr);
        g_LoginMenu_ResetGlobals_pGFxValue_2 = nullptr;
    }
    g_LoginMenu_ResetGlobals_int_2 = 1;

    if ((uint8_t)(g_LoginMenu_ResetGlobals_int >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue, &g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj);
        g_LoginMenu_ResetGlobals_pGFxValue = nullptr;
    }
    g_LoginMenu_ResetGlobals_int = 1;

    BSTArrayRecord0x40_Clear(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator, true);

    if (g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator);
        g_LoginMenu_ResetGlobals_BSTArrayBase = 0;
    }

    g_BNetAccountMenu_ShowEULA_flag = 0;
    g_BNetAccountMenu_OnLoginAnswer_flag = 0;
    g_BNetAccountMenu_OnLoginAnswer_flag_2 = 0;
    g_BNetAccountMenu_OnSteamLoginAnswer_flag = 0;
    g_BNetAccountMenu_OnLoginAnswer_flag_3 = 0;

    ClearBSString(g_LoginMenu_ResetGlobals_pBSStr, g_LoginMenu_ResetGlobals_short, g_LoginMenu_ResetGlobals_short_2);
    g_BNetAccountMenu_OnLoginPlatformError_int = 0;
    ClearBSString(g_LoginMenu_ResetGlobals_pBSStr_2, g_LoginMenu_ResetGlobals_short_3, g_LoginMenu_ResetGlobals_short_4);
    ClearBSString(g_LoginMenu_ResetGlobals_pBSStr_3, g_LoginMenu_ResetGlobals_short_5, g_LoginMenu_ResetGlobals_short_6);
    ClearBSString(g_LoginMenu_ResetGlobals_data, g_LoginMenu_ResetGlobals_short_7, g_LoginMenu_ResetGlobals_short_8);

    g_MenuManager_OpenMenuWithCallback_ptr = nullptr;
}
