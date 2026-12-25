// name: bnet::FixedVector<0x48,4>::emplace_back  // src: GUESS (confidence: high) (FixedVector<Elem0x48, 4> default-construct push_back / emplace_back)
// sub_141404890: FixedVector<Elem0x48, 4> default-construct push_back / emplace_back
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_74140();
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" char* std_vector_Emplace_reallocate_f4660(char** a1, char* a2);  // 1413f4660
extern "C" long long std_vector_Emplace_reallocate_f7390(long long* a1, long long a2, long long a3);  // 1413f7390
extern "C" void* FixedVector_DestroyInline_fc620(char* a1);  // 1413fc620
extern "C" char* std_vector_0x48_Reallocate(long long* a1, long long a2);  // 141402d40

extern "C" unsigned int DAT_1420d5024;

namespace {
struct Elem {
    long long f0;
    long long f8;
    long long f10;
    long long f18;
    char f20;
    char pad[0x27];

    __forceinline void init() {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f8 = f0;
    }
};

struct FixedVec {
    Elem* first;
    Elem* last;
    Elem* end;
    size_t count;
    Elem fixed[4];
};
}

extern "C" Elem* sub_141404890(FixedVec* a1) {
    Elem* last = a1->last;
    if (a1->first != last) {
        if (a1->end != last) {
            last->init();
            a1->last += 1;
        } else {
            std_vector_Emplace_reallocate_f4660((char**)a1, (char*)last);
        }
        a1->count = a1->last - a1->first;
        return a1->last - 1;
    }

    size_t newCount = a1->count + 1;
    if (newCount > 4) {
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
        if (newCount > (size_t)(a1->end - a1->first)) {
            if (newCount > 0x38e38e38e38e38eULL) {
                std_vector_Xlen_74140();
            }
            std_vector_0x48_Reallocate((long long*)a1, newCount);
        }
        size_t i = 0;
        if (a1->count) {
            Elem* src = a1->fixed;
            do {
                Elem* cur = a1->last;
                if (a1->end != cur) {
                    FixedString_FixedString_Move_0c6e0((long long*)cur, (long long*)src);
                    a1->last += 1;
                } else {
                    std_vector_Emplace_reallocate_f7390((long long*)a1, (long long)cur, (long long)src);
                }
                ++i;
                ++src;
            } while (i < a1->count);
        }
        FixedVector_DestroyInline_fc620((char*)a1);
        Elem* cur = a1->last;
        if (a1->end != cur) {
            cur->init();
            a1->last += 1;
        } else {
            std_vector_Emplace_reallocate_f4660((char**)a1, (char*)cur);
        }
        a1->count = a1->last - a1->first;
        return a1->last - 1;
    }

    Elem* elem = &a1->fixed[newCount - 1];
    elem->init();
    ++a1->count;
    return elem;
}
