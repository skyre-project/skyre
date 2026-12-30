// name: bnet::Json::CollectStrings<6>  // src: GUESS (confidence: high) (populates a FixedVector<16-byte string view, 6> from a JSON array node)
// sub_1413f2020: populates a FixedVector<16-byte string view, 6> from a JSON array node
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f2020_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413f2020_cur {
    unsigned char _pad_0[0x18];
    unsigned long long text;           // 18  src: GUESS (medium)
    unsigned long long textLength;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x20];
};
static_assert(sizeof(Struct_1413f2020_cur) == 0x48, "Struct_1413f2020_cur layout");
}

namespace {
// Struct_1413f2020_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2020_d {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (low)
    char* elements;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f2020_d) == 0x40, "Struct_1413f2020_d layout");
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0
extern "C" char* std_vector_Emplace_reallocate_f7200(unsigned long long* self, unsigned long long* place, unsigned long long* value);  // 1413f7200
extern "C" unsigned long long std_vector_Emplace_reallocate_f78c0(long long* self, unsigned long long* place, unsigned long long* value);  // 1413f78c0
extern "C" long long std_vector_Reallocate_039b0(long long* self, long long capacity);  // 1414039b0
extern "C" __declspec(noreturn) void std_vector_Xlen_042e0();

extern "C" int sub_1413f2020(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, unsigned long long* pairs /* src: GUESS (medium) */) {
    if (pairs[0] != pairs[1])
        pairs[1] = pairs[0];
    pairs[3] = 0;

    void* node = 0;
    int err = FindJsonMember_e6be0(root, path, &node, 2);
    if (err)
        return err;

    Struct_1413f2020_d* d = (Struct_1413f2020_d*)node;
    unsigned long long first = pairs[0];
    Struct_1413f2020_cur* cur = (Struct_1413f2020_cur*)d->elements;
    unsigned long long count = d->count;
    unsigned long long cap = (first == pairs[1]) ? 6ULL : ((long long)(pairs[2] - first) >> 4);

    if (count > cap) {
        if (count > (unsigned long long)((long long)(pairs[2] - first) >> 4)) {
            if (count > 0xFFFFFFFFFFFFFFFULL)
                std_vector_Xlen_042e0();
            std_vector_Reallocate_039b0((long long*)pairs, count);
            d = (Struct_1413f2020_d*)node;
        }
    }

    char* end = d->elements + 0x48ULL * d->count;
    if ((char*)cur == end)
        return err;

    while (*(unsigned int*)cur == 3) {
        unsigned long long* last = (unsigned long long*)pairs[1];
        unsigned long long v0 = cur->text;
        unsigned long long v1 = cur->textLength;
        unsigned long long tmp[2];
        tmp[0] = v0;
        tmp[1] = v1;

        if ((unsigned long long*)pairs[0] == last) {
            unsigned long long new_size = pairs[3] + 1;
            if (new_size <= 6) {
                unsigned long long idx = (new_size + 1) * 2;
                pairs[idx] = v0;
                pairs[idx + 1] = v1;
                ++pairs[3];
                goto next_iter;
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

            unsigned long long end_cap = pairs[2];
            if (new_size > (unsigned long long)((long long)(end_cap - pairs[0]) >> 4)) {
                if (new_size > 0xFFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_042e0();
                std_vector_Reallocate_039b0((long long*)pairs, new_size);
                end_cap = pairs[2];
            }

            unsigned long long i = 0;
            if (pairs[3] > 0) {
                unsigned long long* src = pairs + 4;
                do {
                    unsigned long long* dst = (unsigned long long*)pairs[1];
                    if ((unsigned long long*)pairs[2] == dst) {
                        std_vector_Emplace_reallocate_f78c0((long long*)pairs, dst, src);
                    } else {
                        dst[0] = src[0];
                        dst[1] = src[1];
                        pairs[1] += 0x10;
                    }
                    last = (unsigned long long*)pairs[1];
                    ++i;
                    src += 2;
                } while (i < pairs[3]);
                end_cap = pairs[2];
            } else {
                last = (unsigned long long*)pairs[1];
            }

            if ((unsigned long long*)end_cap == last) {
                std_vector_Emplace_reallocate_f7200(pairs, last, tmp);
            } else {
                last[0] = v0;
                last[1] = v1;
                pairs[1] += 0x10;
            }
            pairs[3] = (long long)(pairs[1] - pairs[0]) >> 4;
        } else {
            if ((unsigned long long*)pairs[2] == last) {
                std_vector_Emplace_reallocate_f7200(pairs, last, tmp);
            } else {
                last[0] = v0;
                last[1] = v1;
                pairs[1] += 0x10;
            }
            pairs[3] = (long long)(pairs[1] - pairs[0]) >> 4;
        }

    next_iter:
        d = (Struct_1413f2020_d*)node;
        ++cur;
        if ((char*)cur == d->elements + 0x48ULL * d->count)
            return err;
    }

    return 0x1A;
}
