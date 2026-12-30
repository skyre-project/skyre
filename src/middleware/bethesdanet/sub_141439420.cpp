// name: bnet::Json::CollectElements<10>  // src: GUESS (confidence: high) (populates a FixedVector<void*, 10> with 0x48-byte entry pointers from a queried table record)
// sub_141439420: populates a FixedVector<void*, 10> with 0x48-byte entry pointers from a queried table record
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141439420_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141439420_v17 {
    unsigned char _pad_0[0x30];
    unsigned long long entryCount;           // 30  src: GUESS (medium)
    unsigned long long entries;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141439420_v17) == 0x40, "Struct_141439420_v17 layout");
}

namespace {
// Struct_141439420_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141439420_rec {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned long long entries;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141439420_rec) == 0x40, "Struct_141439420_rec layout");
}

extern "C" unsigned int DAT_1420d5024;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141439420(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, long long* outVec /* src: GUESS (low) */) {
    Struct_141439420_v17* node;
    unsigned long long entry;

    if (outVec[0] != outVec[1])
        outVec[1] = outVec[0];
    outVec[3] = 0;

    int res = FindJsonMember_e6be0(root, path, (void**)&node, 2);
    if (!res) {
        Struct_141439420_rec* rec = (Struct_141439420_rec*)node;
        long long first = outVec[0];
        unsigned long long cur = rec->entries;
        unsigned long long count = rec->count;
        unsigned long long cap;
        if (first == outVec[1])
            cap = 10;
        else
            cap = (outVec[2] - first) >> 3;

        if (count > cap) {
            if (count > (unsigned long long)((outVec[2] - first) >> 3)) {
                if (count > 0x1FFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_a0400();
                std_vector_Reallocate_a0260(outVec, count);
                rec = (Struct_141439420_rec*)node;
            }
        }

        if (cur != rec->entries + 0x48ULL * rec->count) {
            do {
                unsigned long long* last = (unsigned long long*)outVec[1];
                entry = cur;
                if ((unsigned long long*)outVec[0] == last) {
                    unsigned long long newSize = (unsigned long long)outVec[3] + 1;
                    if (newSize <= 10) {
                        ((unsigned long long*)outVec)[newSize + 3] = cur;
                        ++outVec[3];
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
                    unsigned long long* end = (unsigned long long*)outVec[2];
                    if (newSize > (unsigned long long)(((long long)end - outVec[0]) >> 3)) {
                        if (newSize > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_a0400();
                        std_vector_Reallocate_a0260(outVec, newSize);
                        end = (unsigned long long*)outVec[2];
                    }
                    unsigned long long i = 0;
                    if ((unsigned long long)outVec[3] > 0) {
                        unsigned long long* src = (unsigned long long*)(outVec + 4);
                        do {
                            unsigned long long* p = (unsigned long long*)outVec[1];
                            if ((unsigned long long*)outVec[2] == p) {
                                std_vector_Emplace_reallocate_9ece0((unsigned long long*)outVec, (unsigned long long)p, src);
                            } else {
                                *p = *src;
                                outVec[1] += 8;
                            }
                            last = (unsigned long long*)outVec[1];
                            ++i;
                            ++src;
                        } while (i < (unsigned long long)outVec[3]);
                        end = (unsigned long long*)outVec[2];
                    } else {
                        last = (unsigned long long*)outVec[1];
                    }
                    if (end == last)
                        goto emplace_v18;
                    *last = cur;
                    outVec[1] += 8;
                    outVec[3] = (outVec[1] - outVec[0]) >> 3;
                } else {
                    if ((unsigned long long*)outVec[2] == last) {
                    emplace_v18:
                        std_vector_Emplace_reallocate_9ece0((unsigned long long*)outVec, (unsigned long long)last, &entry);
                        outVec[3] = (outVec[1] - outVec[0]) >> 3;
                        goto next_iter;
                    }
                    *last = cur;
                    outVec[1] += 8;
                    outVec[3] = (outVec[1] - outVec[0]) >> 3;
                }
            next_iter:
                cur += 0x48;
            } while (cur != node->entries + 0x48ULL * node->entryCount);
        }
    }
    return res;
}
