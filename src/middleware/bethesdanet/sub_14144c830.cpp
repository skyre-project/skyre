// name: bnet::FixedVector<0x60,3>::emplace_back  // src: GUESS (confidence: high) (FixedVector<0x60-byte elem, 3>::emplace_back())
// sub_14144c830: FixedVector<0x60-byte elem, 3>::emplace_back()
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_74160();
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_FixedString_Move_Thunk();  // 1413f2320
extern "C" long long std_vector_0x60_Emplace_reallocate_4a020(long long* a1, long long position);  // 14144a020
extern "C" __int64 std_vector_Emplace_reallocate_4a620(__int64* self, __int64 place, __int64 value);  // 14144a620
extern "C" void bnet_FixedVector_Destroy_Inline_4b070(char* items);  // 14144b070
extern "C" char* std_vector_Reallocate_4c510(long long* allocator, long long count);  // 14144c510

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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Elem96* sub_14144c830(long long* arr /* src: GUESS (low) */) {
    long long position = arr[1];
    if (*arr != position) {
        if (arr[2] != position) {
            init_elem((Elem96*)position);
            arr[1] += 0x60;
        } else {
            std_vector_0x60_Emplace_reallocate_4a020(arr, position);
        }
        arr[3] = (arr[1] - *arr) / 0x60;
        return (Elem96*)(arr[1] - 0x60);
    }

    unsigned long long new_size = (unsigned long long)arr[3] + 1;
    if (new_size > 3) {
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
        if (new_size > (unsigned long long)((arr[2] - *arr) / 0x60)) {
            if (new_size > 0x2AAAAAAAAAAAAAAULL) {
                std_vector_Xlen_74160();
            }
            std_vector_Reallocate_4c510(arr, new_size);
        }
        unsigned long long i = 0;
        if ((unsigned long long)arr[3] > 0) {
            __int64 src = (__int64)(arr + 4);
            do {
                __int64 cur = arr[1];
                if (arr[2] != cur) {
                    ((void(__fastcall*)(__int64, __int64))FixedString_FixedString_Move_Thunk)(cur, src);
                    arr[1] += 0x60;
                } else {
                    std_vector_Emplace_reallocate_4a620(arr, cur, src);
                }
                ++i;
                src += 0x60;
            } while (i < (unsigned long long)arr[3]);
        }
        bnet_FixedVector_Destroy_Inline_4b070((char*)arr);
        long long nextSlot = arr[1];
        if (arr[2] != nextSlot) {
            init_elem((Elem96*)nextSlot);
            arr[1] += 0x60;
        } else {
            std_vector_0x60_Emplace_reallocate_4a020(arr, nextSlot);
        }
        arr[3] = (arr[1] - *arr) / 0x60;
        return (Elem96*)(arr[1] - 0x60);
    }

    Elem96* res = (Elem96*)((char*)arr + new_size * 0x60 - 0x40);
    init_elem(res);
    ++arr[3];
    return res;
}
