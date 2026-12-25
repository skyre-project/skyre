// name: bnet::FixedVector<0x60,3>::emplace_back  // src: GUESS (confidence: high) (FixedVector<0x60-byte elem, 3>::emplace_back())
// sub_14144c830: FixedVector<0x60-byte elem, 3>::emplace_back()
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_74160();
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_FixedString_Move_Thunk();  // 1413f2320
extern "C" long long std_vector_0x60_Emplace_reallocate_4a020(long long* a1, long long a2);  // 14144a020
extern "C" __int64 std_vector_Emplace_reallocate_4a620(__int64* a1, __int64 a2, __int64 a3);  // 14144a620
extern "C" void bnet_FixedVector_Destroy_Inline_4b070(char* a1);  // 14144b070
extern "C" char* std_vector_Reallocate_4c510(long long* a1, long long a2);  // 14144c510

namespace {
struct Elem96 {
    long long f0;
    long long f8;
    long long f10;
    long long f18;
    char f20;
    char pad[0x60 - 0x21];
};

__forceinline void init_elem(Elem96* p) {
    p->f0 = 0;
    p->f8 = 0;
    p->f10 = 0;
    p->f18 = 0;
    p->f20 = 0;
    _ReadWriteBarrier();
    p->f8 = p->f0;
}
}  // namespace

extern "C" Elem96* sub_14144c830(long long* a1) {
    long long v1 = a1[1];
    if (*a1 != v1) {
        if (a1[2] != v1) {
            init_elem((Elem96*)v1);
            a1[1] += 0x60;
        } else {
            std_vector_0x60_Emplace_reallocate_4a020(a1, v1);
        }
        a1[3] = (a1[1] - *a1) / 0x60;
        return (Elem96*)(a1[1] - 0x60);
    }

    unsigned long long new_size = (unsigned long long)a1[3] + 1;
    if (new_size > 3) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                    "FixedVector size exceeded original capacity, memory will be allocated");
            }
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                    "FixedVector size exceeded original capacity, memory will be allocated");
            }
        }
        if (new_size > (unsigned long long)((a1[2] - *a1) / 0x60)) {
            if (new_size > 0x2AAAAAAAAAAAAAAULL) {
                std_vector_Xlen_74160();
            }
            std_vector_Reallocate_4c510(a1, new_size);
        }
        unsigned long long i = 0;
        if ((unsigned long long)a1[3] > 0) {
            __int64 src = (__int64)(a1 + 4);
            do {
                __int64 cur = a1[1];
                if (a1[2] != cur) {
                    ((void(__fastcall*)(__int64, __int64))FixedString_FixedString_Move_Thunk)(cur, src);
                    a1[1] += 0x60;
                } else {
                    std_vector_Emplace_reallocate_4a620(a1, cur, src);
                }
                ++i;
                src += 0x60;
            } while (i < (unsigned long long)a1[3]);
        }
        bnet_FixedVector_Destroy_Inline_4b070((char*)a1);
        long long v8 = a1[1];
        if (a1[2] != v8) {
            init_elem((Elem96*)v8);
            a1[1] += 0x60;
        } else {
            std_vector_0x60_Emplace_reallocate_4a020(a1, v8);
        }
        a1[3] = (a1[1] - *a1) / 0x60;
        return (Elem96*)(a1[1] - 0x60);
    }

    Elem96* res = (Elem96*)((char*)a1 + new_size * 0x60 - 0x40);
    init_elem(res);
    ++a1[3];
    return res;
}
