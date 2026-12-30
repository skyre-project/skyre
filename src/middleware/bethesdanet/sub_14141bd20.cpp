// name: bnet::FixedVector<bnet::SystemName,16>::push_back  // src: GUESS (confidence: high) (FixedVector<0xB0, 16>::push_back)
// sub_14141bd20: FixedVector<0xB0, 16>::push_back
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" char* FixedString_FixedString_Move_7c470(char* dst, char* source);  // 14137c470
extern "C" void std_vector_Emplace_reallocate_const_T(void* vec, void* pos, void* val);  // 141415aa0
extern "C" long long std_vector_bnet_TransferEntry_Reallocate(long long* a1, long long capacity);  // 141417050
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();
extern "C" void* Pair_ctor(void* dst, const void* src);  // 141418e50
extern "C" void std_vector_bnet_SystemName_Emplace_reallocate(void* vec, void* pos, const void* val);  // 141418f70
extern "C" void* std_vector_dtor_1af00(char* self);  // 14141af00

namespace {
struct ElemB0 {
    long long f0[9];
    char f48[0x60];
    uint16_t fa8;
    char pad[6];
};

struct FixedVecB0 {
    ElemB0* first;
    ElemB0* last;
    ElemB0* end;
    size_t size;
    ElemB0 fixed[16];
};
}  // namespace

extern "C" void sub_14141bd20(FixedVecB0* allocator /* src: GUESS (medium) */, const ElemB0* other /* src: GUESS (medium) */) {
    ElemB0* last = allocator->last;
    if (allocator->first != last) {
        if (allocator->end != last) {
            Pair_ctor(last, other);
            allocator->last += 1;
        } else {
            std_vector_bnet_SystemName_Emplace_reallocate(allocator, last, other);
        }
        allocator->size = allocator->last - allocator->first;
        return;
    }

    size_t newSize = allocator->size + 1;
    if (newSize <= 16) {
        Pair_ctor(&allocator->fixed[newSize - 1], other);
        allocator->size += 1;
        return;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(
                (void*)3,
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(
                (void*)3,
                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                "FixedVector size exceeded original capacity, memory will be allocated");
        }
    }

    if (newSize > (size_t)(allocator->end - allocator->first)) {
        if (newSize > 0x1745D1745D1745DULL) {
            std_vector_Xlen_17110();
        }
        std_vector_bnet_TransferEntry_Reallocate((long long*)allocator, newSize);
    }

    size_t count = allocator->size;
    size_t i = 0;
    if (count != 0) {
        ElemB0* src = allocator->fixed;
        do {
            ElemB0* cur = allocator->last;
            if (allocator->end != cur) {
                FixedString_FixedString_Move_0c6e0(cur->f0, src->f0);
                FixedString_FixedString_Move_7c470(cur->f48, src->f48);
                cur->fa8 = src->fa8;
                allocator->last += 1;
            } else {
                std_vector_Emplace_reallocate_const_T(allocator, cur, src);
            }
            count = allocator->size;
            ++i;
            ++src;
        } while (i < count);
    }

    if (count != 0) {
        size_t j = 0;
        ElemB0* src = allocator->fixed;
        do {
            std_vector_dtor_1af00((char*)src);
            ++j;
            ++src;
        } while (j < allocator->size);
    }

    ElemB0* curLast = allocator->last;
    if (allocator->end != curLast) {
        Pair_ctor(curLast, other);
        allocator->last += 1;
    } else {
        std_vector_bnet_SystemName_Emplace_reallocate(allocator, curLast, other);
    }
    allocator->size = allocator->last - allocator->first;
}
