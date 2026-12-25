// name: bnet::SplitString  // src: GUESS (confidence: high) (split string by delimiter into FixedVector<StringView, 10>)
// sub_1413e74e0: split string by delimiter into FixedVector<StringView, 10>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_StringLength(const char* str);  // 14128eb90
extern "C" void bnet_Vector16_EmplaceReallocate(void* vec, void* pos, const void* val);  // 1413e61c0
extern "C" void std_vector_Reallocate_e77e0(void* vec, size_t cap);  // 1413e77e0
extern "C" __declspec(noreturn) void std_vector_Xlen_e78b0();
extern "C" __int64 bnet_FixedVector_T_10_push_back(__int64* a1, __int64* a2);  // 1413e78f0

extern "C" unsigned int DAT_1420d5024;

namespace {
struct Pair {
    const char* ptr;
    size_t len;
};

struct FixedVec {
    Pair* first;
    Pair* last;
    Pair* end;
    size_t size;
    Pair fixed[10];
};
}  // namespace

extern "C" void sub_1413e74e0(const char* str, char delim, FixedVec* out) {
    size_t start = 0;
    size_t i = 0;
    if (out->first != out->last) {
        out->last = out->first;
    }
    out->size = 0;

    if (bnet_StringLength(str) != 0) {
        do {
            size_t next = i + 1;
            if (str[i] == delim) {
                Pair item;
                item.ptr = str + start;
                item.len = i - start;

                Pair* last = out->last;
                if (out->first != last) {
                    if (out->end == last) {
                        bnet_Vector16_EmplaceReallocate(out, last, &item);
                    } else {
                        *last = item;
                        out->last += 1;
                    }
                    out->size = out->last - out->first;
                } else {
                    size_t newSize = out->size + 1;
                    if (newSize <= 10) {
                        out->fixed[out->size] = item;
                        out->size++;
                    } else {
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
                        if (newSize > (size_t)(out->end - out->first)) {
                            if (newSize > 0xFFFFFFFFFFFFFFFULL) {
                                std_vector_Xlen_e78b0();
                            }
                            std_vector_Reallocate_e77e0(out, newSize);
                        }
                        for (size_t j = 0; j < out->size; ++j) {
                            Pair* cur = out->last;
                            if (out->end == cur) {
                                bnet_Vector16_EmplaceReallocate(out, cur, &out->fixed[j]);
                            } else {
                                *cur = out->fixed[j];
                                out->last += 1;
                            }
                        }
                        Pair* cur = out->last;
                        if (out->end == cur) {
                            bnet_Vector16_EmplaceReallocate(out, cur, &item);
                        } else {
                            *cur = item;
                            out->last += 1;
                        }
                        out->size = out->last - out->first;
                    }
                }
                start = next;
            }
            i = next;
        } while (i < bnet_StringLength(str));

        if (i != start) {
            Pair item;
            item.ptr = str + start;
            item.len = i - start;
            bnet_FixedVector_T_10_push_back((__int64*)out, (__int64*)&item);
        }
    }
}
