// name: bnet::Json::CollectElements<256>  // src: GUESS (confidence: high) (Queries entries via FindJsonMember and populates a 256-element FixedVector with pointers to each 0x48-byte entry)
// Queries entries via sub_1413e6be0 and populates a 256-element FixedVector with pointers to each 0x48-byte entry.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141408db0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141408db0_p {
    unsigned char _pad_0[0x30];
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned long long entries;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141408db0_p) == 0x40, "Struct_141408db0_p layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0

extern "C" unsigned int DAT_1420d5024;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141408db0(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, long long* members /* src: GUESS (medium) */) {
    void* lookup;
    unsigned long long item;

    if (members[0] != members[1])
        members[1] = members[0];
    members[3] = 0;

    int res = FindJsonMember_e6be0(root, path, &lookup, 2);
    if (!res) {
        Struct_141408db0_p* p = (Struct_141408db0_p*)lookup;
        long long begin = members[0];
        unsigned long long cur = p->entries;
        unsigned long long count = p->count;
        unsigned long long cap;
        if (begin == members[1])
            cap = 0x100;
        else
            cap = (members[2] - begin) >> 3;

        if (count > cap && count > (unsigned long long)((members[2] - begin) >> 3)) {
            if (count > 0x1FFFFFFFFFFFFFFFULL)
                std_vector_Xlen_a0400();
            std_vector_Reallocate_a0260(members, count);
            p = (Struct_141408db0_p*)lookup;
        }

        if (cur != p->entries + 0x48ULL * p->count) {
            do {
                unsigned long long* end = (unsigned long long*)members[1];
                item = cur;
                if ((unsigned long long*)members[0] == end) {
                    unsigned long long new_size = (unsigned long long)members[3] + 1;
                    if (new_size <= 0x100) {
                        members[new_size + 3] = cur;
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
                    unsigned long long* eos = (unsigned long long*)members[2];
                    if (new_size > (unsigned long long)(((long long)eos - members[0]) >> 3)) {
                        if (new_size > 0x1FFFFFFFFFFFFFFFULL)
                            std_vector_Xlen_a0400();
                        std_vector_Reallocate_a0260(members, new_size);
                        eos = (unsigned long long*)members[2];
                    }
                    unsigned long long i = 0;
                    if ((unsigned long long)members[3] > 0) {
                        unsigned long long* src = (unsigned long long*)(members + 4);
                        do {
                            unsigned long long* dst = (unsigned long long*)members[1];
                            if ((unsigned long long*)members[2] == dst) {
                                std_vector_Emplace_reallocate_9ece0((unsigned long long*)members, (unsigned long long)dst, src);
                            } else {
                                *dst = *src;
                                members[1] += 8;
                            }
                            end = (unsigned long long*)members[1];
                            ++i;
                            ++src;
                        } while (i < (unsigned long long)members[3]);
                        eos = (unsigned long long*)members[2];
                    } else {
                        end = (unsigned long long*)members[1];
                    }
                    if (eos == end) {
                    push_slow:
                        std_vector_Emplace_reallocate_9ece0((unsigned long long*)members, (unsigned long long)end, &item);
                        members[3] = (members[1] - members[0]) >> 3;
                        goto next_iter;
                    }
                    *end = cur;
                    members[1] += 8;
                    members[3] = (members[1] - members[0]) >> 3;
                } else {
                    if ((unsigned long long*)members[2] == end)
                        goto push_slow;
                    *end = cur;
                    members[1] += 8;
                    members[3] = (members[1] - members[0]) >> 3;
                }
            next_iter:
                p = (Struct_141408db0_p*)lookup;
                cur += 0x48;
            } while (cur != p->entries + 0x48ULL * p->count);
        }
    }
    return res;
}
