// name: bnet::Json::CollectElements<10>  // src: GUESS (confidence: high) (populates a FixedVector<void*, 10> with 0x48-byte entry pointers from a queried table record)
// sub_141439420: populates a FixedVector<void*, 10> with 0x48-byte entry pointers from a queried table record
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141439420_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141439420_v17 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_141439420_v17) == 0x40, "Struct_141439420_v17 layout");
}

namespace {
// Struct_141439420_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141439420_rec {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_141439420_rec) == 0x40, "Struct_141439420_rec layout");
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* a1, unsigned long long a2, unsigned long long* a3);  // 14139ece0
extern "C" long long std_vector_Reallocate_a0260(long long* a1, unsigned long long a2);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" int FindJsonMember_e6be0(char* a1, char* a2, void** a3, int a4);  // 1413e6be0

extern "C" int sub_141439420(char* a1, char* a2, long long* a3) {
    Struct_141439420_v17* v17;
    unsigned long long v18;

    if (a3[0] != a3[1])
        a3[1] = a3[0];
    a3[3] = 0;

    int res = FindJsonMember_e6be0(a1, a2, (void**)&v17, 2);
    if (!res) {
        Struct_141439420_rec* rec = (Struct_141439420_rec*)v17;
        long long first = a3[0];
        unsigned long long cur = rec->unk38;
        unsigned long long count = rec->unk30;
        unsigned long long cap;
        if (first == a3[1])
            cap = 10;
        else
            cap = (a3[2] - first) >> 3;

        if (count > cap) {
            if (count > (unsigned long long)((a3[2] - first) >> 3)) {
                if (count > 0x1FFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_a0400();
                std_vector_Reallocate_a0260(a3, count);
                rec = (Struct_141439420_rec*)v17;
            }
        }

        if (cur != rec->unk38 + 0x48ULL * rec->unk30) {
            do {
                unsigned long long* last = (unsigned long long*)a3[1];
                v18 = cur;
                if ((unsigned long long*)a3[0] == last) {
                    unsigned long long newSize = (unsigned long long)a3[3] + 1;
                    if (newSize <= 10) {
                        ((unsigned long long*)a3)[newSize + 3] = cur;
                        ++a3[3];
                        goto next_iter;
                    }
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
                    unsigned long long* end = (unsigned long long*)a3[2];
                    if (newSize > (unsigned long long)(((long long)end - a3[0]) >> 3)) {
                        if (newSize > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_a0400();
                        std_vector_Reallocate_a0260(a3, newSize);
                        end = (unsigned long long*)a3[2];
                    }
                    unsigned long long i = 0;
                    if ((unsigned long long)a3[3] > 0) {
                        unsigned long long* src = (unsigned long long*)(a3 + 4);
                        do {
                            unsigned long long* p = (unsigned long long*)a3[1];
                            if ((unsigned long long*)a3[2] == p) {
                                std_vector_Emplace_reallocate_9ece0((unsigned long long*)a3, (unsigned long long)p, src);
                            } else {
                                *p = *src;
                                a3[1] += 8;
                            }
                            last = (unsigned long long*)a3[1];
                            ++i;
                            ++src;
                        } while (i < (unsigned long long)a3[3]);
                        end = (unsigned long long*)a3[2];
                    } else {
                        last = (unsigned long long*)a3[1];
                    }
                    if (end == last)
                        goto emplace_v18;
                    *last = cur;
                    a3[1] += 8;
                    a3[3] = (a3[1] - a3[0]) >> 3;
                } else {
                    if ((unsigned long long*)a3[2] == last) {
                    emplace_v18:
                        std_vector_Emplace_reallocate_9ece0((unsigned long long*)a3, (unsigned long long)last, &v18);
                        a3[3] = (a3[1] - a3[0]) >> 3;
                        goto next_iter;
                    }
                    *last = cur;
                    a3[1] += 8;
                    a3[3] = (a3[1] - a3[0]) >> 3;
                }
            next_iter:
                cur += 0x48;
            } while (cur != v17->unk38 + 0x48ULL * v17->unk30);
        }
    }
    return res;
}
