// name: bnet::Json::CollectElements<2>  // src: GUESS (confidence: high) (populates a FixedVector<void*, 2> with pointers to 0x48-byte entries from a queried record)
// sub_14140e940: populates a FixedVector<void*, 2> with pointers to 0x48-byte entries from a queried record
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140e940_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140e940_rec {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned long long entries;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140e940_rec) == 0x40, "Struct_14140e940_rec layout");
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
extern "C" int sub_14140e940(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, long long* outVec /* src: GUESS (low) */) {
    void* lookup;
    unsigned long long item;

    if (outVec[0] != outVec[1])
        outVec[1] = outVec[0];
    unsigned long long cap = 2;
    outVec[3] = 0;

    int res = FindJsonMember_e6be0(root, path, &lookup, 2);
    if (res == 0) {
        Struct_14140e940_rec* rec = (Struct_14140e940_rec*)lookup;
        long long first = outVec[0];
        unsigned long long cur = rec->entries;
        unsigned long long count = rec->count;
        if (first != outVec[1])
            cap = (outVec[2] - first) >> 3;
        if (count > cap) {
            if (count > (unsigned long long)((outVec[2] - first) >> 3)) {
                if (count > 0x1FFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_a0400();
                std_vector_Reallocate_a0260(outVec, count);
                rec = (Struct_14140e940_rec*)lookup;
            }
        }

        unsigned long long end = rec->entries + rec->count * 0x48ULL;
        if (cur != end) {
            do {
                unsigned long long* last = (unsigned long long*)outVec[1];
                item = cur;
                if ((unsigned long long*)outVec[0] == last) {
                    unsigned long long newSize = (unsigned long long)outVec[3] + 1;
                    if (newSize <= 2) {
                        outVec[newSize + 3] = cur;
                        outVec[3]++;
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
                    unsigned long long* endCap = (unsigned long long*)outVec[2];
                    if (newSize > (unsigned long long)(((long long)endCap - outVec[0]) >> 3)) {
                        if (newSize > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_a0400();
                        std_vector_Reallocate_a0260(outVec, newSize);
                        endCap = (unsigned long long*)outVec[2];
                    }
                    unsigned long long i = 0;
                    if ((unsigned long long)outVec[3] > 0) {
                        unsigned long long* fixedPtr = (unsigned long long*)(outVec + 4);
                        do {
                            unsigned long long* pLast = (unsigned long long*)outVec[1];
                            if ((unsigned long long*)outVec[2] == pLast) {
                                std_vector_Emplace_reallocate_9ece0((unsigned long long*)outVec, (unsigned long long)pLast, fixedPtr);
                            } else {
                                *pLast = *fixedPtr;
                                outVec[1] += 8;
                            }
                            last = (unsigned long long*)outVec[1];
                            ++i;
                            ++fixedPtr;
                        } while (i < (unsigned long long)outVec[3]);
                        endCap = (unsigned long long*)outVec[2];
                    } else {
                        last = (unsigned long long*)outVec[1];
                    }
                    if (endCap == last)
                        goto emplace_val;
                    *last = cur;
                    outVec[1] += 8;
                    outVec[3] = (outVec[1] - outVec[0]) >> 3;
                } else {
                    if ((unsigned long long*)outVec[2] == last) {
                    emplace_val:
                        std_vector_Emplace_reallocate_9ece0((unsigned long long*)outVec, (unsigned long long)last, &item);
                        outVec[3] = (outVec[1] - outVec[0]) >> 3;
                        goto next_iter;
                    }
                    *last = cur;
                    outVec[1] += 8;
                    outVec[3] = (outVec[1] - outVec[0]) >> 3;
                }
            next_iter:
                rec = (Struct_14140e940_rec*)lookup;
                cur += 0x48;
            } while (cur != rec->entries + rec->count * 0x48ULL);
        }
    }
    return res;
}
