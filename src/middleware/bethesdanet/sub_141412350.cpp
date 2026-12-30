// name: bnet::FixedVector<0x40,1>::emplace_back  // src: GUESS (confidence: high) (FixedVector<0x40, 1> default-construct push_back / grow)
// FixedVector<0x40, 1> default-construct push_back / grow
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" int DAT_1420d5024;
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_121c0();
extern "C" char* std_vector_0x40_Reallocate(char** items, unsigned long long capacity);  // 141411e80
extern "C" __int64 FixedString_FixedString_Move_7c310(__int64 dest, __int64 a2);  // 14137c310
extern "C" unsigned long long std_vector_0x40_Emplace_reallocate_0fc90(long long* allocator, long long place, long long entry);  // 14140fc90
extern "C" void bnet_FixedVector_0x40_clear(void* self);  // 141410ce0
extern "C" unsigned long long std_vector_0x40_Emplace_reallocate_0f590(long long* allocator, long long place);  // 14140f590

namespace {
struct Elem40 {
    long long a;
    long long b;
    long long c;
    long long d;
    char e;
    char pad[31];

    __forceinline void init() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        b = a;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141412350(long long* allocator /* src: GUESS (medium) */) {
    long long tailPtr = allocator[1];
    if (allocator[0] != tailPtr) {
        if (allocator[2] != tailPtr) {
            ((Elem40*)tailPtr)->init();
            allocator[1] += 0x40;
        } else {
            std_vector_0x40_Emplace_reallocate_0f590(allocator, tailPtr);
        }
        allocator[3] = (allocator[1] - allocator[0]) >> 6;
        return (void*)(allocator[1] - 0x40);
    }

    unsigned long long newCount = (unsigned long long)allocator[3] + 1;
    if (newCount <= 1) {
        Elem40* p = (Elem40*)((char*)allocator - 0x20 + (newCount << 6));
        p->init();
        ++allocator[3];
        return p;
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3) {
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

    if (newCount > (unsigned long long)((allocator[2] - allocator[0]) >> 6)) {
        if (newCount > 0x3FFFFFFFFFFFFFFULL)
            std_vector_Xlen_121c0();
        std_vector_0x40_Reallocate((char**)allocator, newCount);
    }

    unsigned long long i = 0;
    if ((unsigned long long)allocator[3] > 0) {
        long long src = (long long)(allocator + 4);
        do {
            long long cur = allocator[1];
            if (allocator[2] != cur) {
                FixedString_FixedString_Move_7c310(cur, src);
                allocator[1] += 0x40;
            } else {
                std_vector_0x40_Emplace_reallocate_0fc90(allocator, cur, src);
            }
            ++i;
            src += 0x40;
        } while (i < (unsigned long long)allocator[3]);
    }

    bnet_FixedVector_0x40_clear(allocator);

    long long newTail = allocator[1];
    if (allocator[2] != newTail) {
        ((Elem40*)newTail)->init();
        allocator[1] += 0x40;
    } else {
        std_vector_0x40_Emplace_reallocate_0f590(allocator, newTail);
    }
    allocator[3] = (allocator[1] - allocator[0]) >> 6;
    return (void*)(allocator[1] - 0x40);
}
