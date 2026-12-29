// name: FixedVector::push_back  // src: GUESS (confidence: medium) (appends copied element to inline buffer, spills to heap past 4, emits FixedVector capacity warning)
// sub_14127ad30: FixedVector<Elem(0x30), 4>::push_back (copy), spilling inline storage to std::vector on >4 elements
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14127ad30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14127ad30_a2;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" char* bnet_OptionalPair30_OptionalPair30_Copy(void* self, void* a2);  // 141277f50
extern "C" void* std_vector_Emplace_reallocate_781d0(void* vector, void* position, void* element);  // 1412781d0
extern "C" long long std_vector_0x30_Reallocate(void* a1, long long capacity);  // 14127ac10
extern "C" __declspec(noreturn) void std_vector_Xlen_7acb0(void);
extern "C" void std_vector_push_back_7b160(void* self, const void* record);  // 14127b160
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380

extern "C" int DAT_1420d5024;

namespace {
struct Elem {
    uint64_t v0;
    uint8_t has0;
    uint8_t pad0[7];
    uint64_t v1;
    uint8_t has1;
    uint8_t pad1[7];
    uint64_t v2;
    uint64_t v3;

    __forceinline Elem(Elem&& o) {
        has0 = o.has0;
        if (o.has0) {
            v0 = o.v0;
            o.has0 = 0;
        }
        has1 = o.has1;
        if (o.has1) {
            v1 = o.v1;
            o.has1 = 0;
        }
        v2 = o.v2;
        v3 = o.v3;
    }

    __forceinline ~Elem() {
        if (has1)
            has1 = 0;
        if (has0)
            has0 = 0;
    }
};

struct FixedVec {
    Elem* first;
    Elem* last;
    Elem* end;
    uint64_t count;
    Elem inline_buf[4];
};
}  // namespace

extern "C" void sub_14127ad30(FixedVec* vector /* src: GUESS (medium) */, Opaque_14127ad30_a2* item /* src: GUESS (medium) */) {
    if (vector->first != vector->last) {
        std_vector_push_back_7b160(vector, item);
        vector->count = vector->last - vector->first;
        return;
    }

    uint64_t newCount = vector->count + 1;
    if (newCount <= 4) {
        bnet_OptionalPair30_OptionalPair30_Copy(&vector->inline_buf[newCount - 1], item);
        ++vector->count;
        return;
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

    if (newCount > (uint64_t)(vector->end - vector->first)) {
        if (newCount > 0x555555555555555ULL)
            std_vector_Xlen_7acb0();
        std_vector_0x30_Reallocate(vector, newCount);
    }

    for (u64 i = 0; i < vector->count; ++i) {
        Elem* src = &vector->inline_buf[i];
        Elem* dst = vector->last;
        if (vector->end == dst) {
            std_vector_Emplace_reallocate_781d0(vector, dst, src);
        } else {
            __assume(dst != nullptr);
            new ((void*)dst) Elem(static_cast<Elem&&>(*src));
            ++vector->last;
        }
    }

    for (u64 j = 0; j < vector->count; ++j) {
        vector->inline_buf[j].Elem::~Elem();
    }

    std_vector_push_back_7b160(vector, item);
    vector->count = vector->last - vector->first;
}
