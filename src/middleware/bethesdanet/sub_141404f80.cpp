// name: bnet::FixedVector<0xA0,4>::emplace_back  // src: GUESS (confidence: high) (FixedVector<Elem160, 4>::emplace_back() - grows inline or spills to heap vector)
// FixedVector<Elem160, 4>::emplace_back() - grows inline or spills to heap vector
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" __declspec(noreturn) void std_vector_Xlen_741a0();
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void std_vector_0xA0_Emplace_reallocate(void* extra, void* place);  // 1413f4b50
extern "C" long long std_vector_Emplace_reallocate_f7700(long long* self, long long place, void* value);  // 1413f7700
extern "C" void* FixedString_FixedString_Move_f99c0(void* dst, void* a2);  // 1413f99c0
extern "C" void* bnet_FixedVector_0xA0_Destroy_Inline(char* self);  // 1413fc720
extern "C" char* std_vector_0xA0_Reallocate(long long* items, long long capacity);  // 141402ee0

namespace {

struct Elem {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;
    uint8_t pad[0xA0 - 0x21];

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
    Elem* begin;
    Elem* end;
    Elem* cap;
    size_t count;
    Elem storage[4];
};

}  // namespace

extern "C" Elem* sub_141404f80(FixedVec* extra /* src: GUESS (medium) */) {
    Elem* end = extra->end;
    if (extra->begin != end) {
        if (extra->cap != end) {
            end->init();
            extra->end += 1;
        } else {
            std_vector_0xA0_Emplace_reallocate(extra, end);
        }
        extra->count = extra->end - extra->begin;
        return extra->end - 1;
    }

    size_t new_count = extra->count + 1;
    if (new_count > 4) {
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
        if (new_count > (size_t)(extra->cap - extra->begin)) {
            if (new_count > 0x199999999999999ULL)
                std_vector_Xlen_741a0();
            std_vector_0xA0_Reallocate((long long*)extra, new_count);
        }
        size_t i = 0;
        if (extra->count) {
            Elem* src = extra->storage;
            do {
                Elem* cur = extra->end;
                if (extra->cap != cur) {
                    FixedString_FixedString_Move_f99c0(cur, src);
                    extra->end += 1;
                } else {
                    std_vector_Emplace_reallocate_f7700((long long*)extra, (long long)cur, src);
                }
                ++i;
                ++src;
            } while (i < extra->count);
        }
        bnet_FixedVector_0xA0_Destroy_Inline((char*)extra);
        Elem* cur = extra->end;
        if (extra->cap != cur) {
            cur->init();
            extra->end += 1;
        } else {
            std_vector_0xA0_Emplace_reallocate(extra, cur);
        }
        extra->count = extra->end - extra->begin;
        return extra->end - 1;
    }

    Elem* res = &extra->storage[new_count - 1];
    res->init();
    ++extra->count;
    return res;
}
