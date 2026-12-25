// name: FixedVector::EmplaceBack  // src: GUESS (confidence: medium) (appends a zeroed slot, spills to heap past 10 inline entries, FixedVector warning strings)
// FixedVector<void*, 10> push_back default-constructed element (inline up to 10, then spills to heap vector)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* std_vector_Emplace_reallocate_39cf0(void* a1, void* a2);  // 141439cf0
extern "C" void* std_vector_Emplace_reallocate_39ea0(void* a1, void* a2, void* a3);  // 141439ea0
extern "C" void std_vector_Reallocate_3b290(void* a1, unsigned long long a2);  // 14143b290
extern "C" __declspec(noreturn) void std_vector_Xlen_3b360();

namespace {

struct FixedVec {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
    uint64_t size;
    uint64_t fixed[10];
};

}  // namespace

extern "C" uint64_t* sub_14143b560(FixedVec* self) {
    uint64_t* last = self->last;
    if (self->first != last) {
        if (self->end == last) {
            std_vector_Emplace_reallocate_39cf0(self, last);
        } else {
            if (last) {
                *last = 0;
            }
            self->last += 1;
        }
        self->size = self->last - self->first;
        return self->last - 1;
    }

    uint64_t newSize = self->size + 1;
    if (newSize > 10) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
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

        uint64_t* end = self->end;
        if (newSize > (uint64_t)(end - self->first)) {
            if (newSize > 0x1FFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_3b360();
            }
            std_vector_Reallocate_3b290(self, newSize);
            end = self->end;
        }

        size_t i = 0;
        uint64_t* curLast;
        if (self->size > 0) {
            uint64_t* src = self->fixed;
            do {
                uint64_t* p = self->last;
                if (self->end == p) {
                    std_vector_Emplace_reallocate_39ea0(self, p, src);
                } else {
                    *p = *src;
                    self->last += 1;
                }
                curLast = self->last;
                ++i;
                ++src;
            } while (i < self->size);
            end = self->end;
        } else {
            curLast = self->last;
        }

        if (end == curLast) {
            std_vector_Emplace_reallocate_39cf0(self, curLast);
        } else {
            if (curLast) {
                *curLast = 0;
            }
            self->last += 1;
        }
        self->size = self->last - self->first;
        return self->last - 1;
    }

    uint64_t* slot = &((unsigned long long*)self)[newSize + 3];
    if (slot) {
        *slot = 0;
    }
    self->size += 1;
    return slot;
}
