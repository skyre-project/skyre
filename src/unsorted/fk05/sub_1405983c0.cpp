// name: InitializeGlobalState  // src: GUESS (confidence: low) (zeroes globals, stores a2, copies two BSStr fields from input record, resets a string buffer)
// sub_1405983c0: resets global state at 0x143210f50..0x143210fc8 and 0x1420b43c0
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct MemoryManager;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSPlatform_ContentId_Clear(void* self);  // 14125b000

extern "C" const char str_141b58020[];
#pragma comment(linker, "/alternatename:str_141b58020=DAT_141b58020")
extern "C" char DAT_141b58020[];

extern "C" int64_t DAT_1420b43c0;
extern "C" BSStr DAT_143210f50;
extern "C" char DAT_143210f60[];
extern "C" uint32_t DAT_143210f88;
extern "C" uint32_t DAT_143210f8c;
extern "C" BSStr DAT_143210f90;
extern "C" BSStr DAT_143210fa0;
extern "C" uint32_t DAT_143210fbc;
extern "C" uint32_t DAT_143210fc0;
extern "C" int64_t DAT_143210fc8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct InputRec {
    uint32_t a;
    uint32_t b;
    const char* s1;
    uint64_t pad1;
    const char* s2;
};

struct FreeGuard {
    char* p;
    __forceinline ~FreeGuard() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405983c0(const InputRec* input /* src: GUESS (low) */, s64 globalState /* src: GUESS (low) */) {
    g_MissingContent_CancelAndClear_int_2 = 0;
    g_InitializeGlobalState_int_2 = 0;
    g_InitializeGlobalState_qword = globalState;
    BSPlatform_ContentId_Clear(g_BSPlatform_ContentId_2);
    BSPlatform_ContentId_Clear(&g_BSPlatform_ContentId_3);
    const char* empty = str_Empty_19;
    if (input) {
        g_BSPlatform_ContentId_3 = input->a;
        g_InitializeGlobalState_int = input->b;
        const char* firstText = input->s1 ? input->s1 : empty;
        BSString_Set_0d710(&g_InitializeGlobalState_data_2, firstText, 0);
        const char* secondText = input->s2 ? input->s2 : empty;
        BSString_Set_0d710(&g_InitializeGlobalState_data_3, secondText, 0);
    }

    uint32_t len = 0;
    char* cur = g_InitializeGlobalState_data.data;
    char* old = cur;
    uint32_t need = 1;
    uint16_t cap = g_InitializeGlobalState_data.cap;
    if (need > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        cur = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, need, 0, false);
        g_InitializeGlobalState_data.data = cur;
        cap = cur ? 1 : 0;
        g_InitializeGlobalState_data.cap = cap;
        if (cap < need)
            need = cap;
        if (!need)
            len = need - 1;
    }
    if (cur) {
        if (cap < 1) {
            g_InitializeGlobalState_data.len = 0;
        } else {
            if (cur > empty && cur <= empty + len) {
                crt_memmove_s_0c1d0(cur, cap, empty, len);
                cur = g_InitializeGlobalState_data.data;
            } else if (cur != empty) {
                crt_memcpy_s_0c240(cur, cap, empty, len);
                cur = g_InitializeGlobalState_data.data;
            }
            cur[len] = 0;
            cur = g_InitializeGlobalState_data.data;
            g_InitializeGlobalState_data.len = (len > 0xFFFF) ? 0xFFFF : (uint16_t)len;
        }
        if (old != cur && old) {
            FreeGuard g{old};
        }
    }
    g_MissingContent_CancelAndClear_qword_2 = -1;
}
