// name: bnet::Json::CollectElements<12>  // src: GUESS (confidence: high) (populates a FixedVector<void*, 12> with 0x48-stride element pointers from FindJsonMember)
// sub_1413f1ca0: populates a FixedVector<void*, 12> with 0x48-stride element pointers from sub_1413e6be0
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0

extern "C" unsigned int DAT_1420d5024;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1413f1ca0(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, unsigned long long* members /* src: GUESS (medium) */) {
    void* lookup;
    unsigned long long item;

    if (members[0] != members[1])
        members[1] = members[0];
    members[3] = 0;

    int res = FindJsonMember_e6be0(root, path, &lookup, 2);
    if (!res) {
        unsigned long long* p = (unsigned long long*)lookup;
        unsigned long long begin = members[0];
        unsigned long long cur = p[7];
        unsigned long long count = p[6];
        unsigned long long cap = (begin == members[1]) ? 12ULL : (long long)(members[2] - begin) >> 3;

        if (count > cap) {
            unsigned long long vecCap = (long long)(members[2] - begin) >> 3;
            if (count > vecCap) {
                if (count > 0x1FFFFFFFFFFFFFFFULL)
                    std_vector_Xlen_a0400();
                std_vector_Reallocate_a0260((long long*)members, count);
                p = (unsigned long long*)lookup;
            }
        }

        if (cur != p[7] + p[6] * 0x48ULL) {
            do {
                unsigned long long* end = (unsigned long long*)members[1];
                item = cur;
                if ((unsigned long long*)members[0] == end) {
                    unsigned long long newSize = members[3] + 1;
                    if (newSize <= 12) {
                        members[newSize + 3] = cur;
                        ++members[3];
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

                    unsigned long long* capEnd = (unsigned long long*)members[2];
                    unsigned long long curVecCap = ((long long)capEnd - (long long)members[0]) >> 3;
                    if (newSize > curVecCap) {
                        if (newSize > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_a0400();
                        std_vector_Reallocate_a0260((long long*)members, newSize);
                        capEnd = (unsigned long long*)members[2];
                    }

                    unsigned long long i = 0;
                    if (members[3] > 0) {
                        unsigned long long* src = members + 4;
                        do {
                            unsigned long long* curEnd = (unsigned long long*)members[1];
                            if ((unsigned long long*)members[2] == curEnd) {
                                std_vector_Emplace_reallocate_9ece0(members, (unsigned long long)curEnd, src);
                            } else {
                                *curEnd = *src;
                                members[1] += 8;
                            }
                            end = (unsigned long long*)members[1];
                            ++i;
                            ++src;
                        } while (i < members[3]);
                        capEnd = (unsigned long long*)members[2];
                    } else {
                        end = (unsigned long long*)members[1];
                    }

                    if (capEnd == end) {
                    grow_push:
                        std_vector_Emplace_reallocate_9ece0(members, (unsigned long long)end, &item);
                        members[3] = (long long)(members[1] - members[0]) >> 3;
                        goto next_iter;
                    }
                    *end = cur;
                    members[1] += 8;
                    members[3] = (long long)(members[1] - members[0]) >> 3;
                } else {
                    if ((unsigned long long*)members[2] == end)
                        goto grow_push;
                    *end = cur;
                    members[1] += 8;
                    members[3] = (long long)(members[1] - members[0]) >> 3;
                }

            next_iter:
                p = (unsigned long long*)lookup;
                cur += 0x48;
            } while (cur != p[7] + p[6] * 0x48ULL);
        }
    }
    return res;
}
