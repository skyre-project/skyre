// name: bnet::FixedVector<0x20,2>::push_back  // src: GUESS (confidence: high) (BNet FixedVector<Elem, 2>::push_back(Elem&&))
// sub_14139c330: BNet FixedVector<Elem, 2>::push_back(Elem&&)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Elem {
    uint64_t w0;
    uint64_t w1;
    uint64_t w2;
    uint64_t w3;
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
    uint64_t count;
    Elem fixed[2];
};
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_0x20_Emplace_reallocate_8e210(Vec* a1, char* a2, Elem* a3);  // 14138e210
extern "C" void bnet_SmallVector_DestroyInline30_93d70(char* a1);  // 141393d70
extern "C" char* std_vector_0x20_Reallocate(char** a1, unsigned long long a2);  // 14139b550
extern "C" __declspec(noreturn) void std_vector_Xlen_9b870(void);

extern "C" void sub_14139c330(Vec* a1, Elem* a2) {
    Elem* last = a1->last;
    if (a1->first != last) {
        if (a1->end != last) {
            last->w0 = a2->w0;
            last->w1 = a2->w1;
            last->w2 = a2->w2;
            last->w3 = a2->w3;
            a2->w2 = 0;
            a2->w3 = 0;
            a1->last += 1;
            a1->count = a1->last - a1->first;
            return;
        }
        std_vector_0x20_Emplace_reallocate_8e210(a1, (char*)last, a2);
        a1->count = a1->last - a1->first;
        return;
    }

    uint64_t newCount = a1->count + 1;
    if (newCount > 2) {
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
        if (newCount > (uint64_t)(a1->end - a1->first)) {
            if (newCount > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlen_9b870();
            std_vector_0x20_Reallocate((char**)a1, newCount);
        }
        for (uint64_t i = 0; i < a1->count; ++i) {
            Elem* cur = a1->last;
            Elem* src = &a1->fixed[i];
            if (a1->end == cur) {
                std_vector_0x20_Emplace_reallocate_8e210(a1, (char*)cur, src);
            } else {
                cur->w0 = src->w0;
                cur->w1 = src->w1;
                cur->w2 = src->w2;
                cur->w3 = src->w3;
                src->w2 = 0;
                src->w3 = 0;
                a1->last += 1;
            }
        }
        bnet_SmallVector_DestroyInline30_93d70((char*)a1);
        Elem* cur = a1->last;
        if (a1->end != cur) {
            cur->w0 = a2->w0;
            cur->w1 = a2->w1;
            cur->w2 = a2->w2;
            cur->w3 = a2->w3;
            a2->w2 = 0;
            a2->w3 = 0;
            a1->last += 1;
            a1->count = a1->last - a1->first;
        } else {
            std_vector_0x20_Emplace_reallocate_8e210(a1, (char*)cur, a2);
            a1->count = a1->last - a1->first;
        }
    } else {
        Elem* dst = (Elem*)((char*)a1 + newCount * sizeof(Elem));
        dst->w0 = a2->w0;
        dst->w1 = a2->w1;
        dst->w2 = a2->w2;
        dst->w3 = a2->w3;
        a2->w2 = 0;
        a2->w3 = 0;
        a1->count += 1;
    }
}
