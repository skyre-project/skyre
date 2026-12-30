// name: bnet::Json::CollectElements  // src: GUESS (confidence: medium) (collect pointers to each 0x48-byte record of a fetched table into a bnet FixedVector<void*> (inline storage at +0x20; warns when it spills to heap))
// sub_14139e5c0: collect pointers to each 0x48-byte record of a fetched table into a bnet FixedVector<void*> (inline storage at +0x20; warns when it spills to heap)
#include "global_names.h"  // global names
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, unsigned long long wanted);  // 1413e6be0
extern "C" long long std_vector_Reallocate_a0260(long long* self, unsigned long long capacity);  // 1413a0260
extern "C" __declspec(noreturn) void std_vector_Xlen_a0400();
extern "C" unsigned long long std_vector_Emplace_reallocate_9ece0(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 14139ece0
extern "C" bool bnet_Logger_IsMuted(int ch, int lvl);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int lvl, int ch);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" int DAT_1420d5024;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_14139e5c0(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, unsigned long long* elements /* src: GUESS (low) */) {
    if (elements[0] != elements[1])
        elements[1] = elements[0];
    elements[3] = 0;
    long long* tbl;
    int rc = FindJsonMember_e6be0(root, path, (void**)&tbl, 2);
    if (rc)
        return rc;
    long long entryBase = tbl[7];
    unsigned long long cnt = tbl[6];
    unsigned long long cur = (elements[0] == elements[1]) ? 1 : (elements[2] - elements[0]) >> 3;
    if (cnt > cur && cnt > ((elements[2] - elements[0]) >> 3)) {
        if (cnt > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_a0400();
        std_vector_Reallocate_a0260((long long*)elements, cnt);
    }
    if (entryBase != tbl[7] + 0x48LL * (long long)tbl[6]) {
        do {
            unsigned long long* e = (unsigned long long*)elements[1];
            unsigned long long item = entryBase;
            if ((unsigned long long*)elements[0] == e) {
                unsigned long long n = elements[3] + 1;
                if (elements[3] == ~0ULL || n == 1) {
                    elements[n + 3] = item;
                    ++elements[3];
                    goto next;
                }
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3)
                        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                                           "FixedVector size exceeded original capacity, memory will be allocated");
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                        bnet_ReportLog_bdk_memory((void*)3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                                  "FixedVector size exceeded original capacity, memory will be allocated");
                }
                unsigned long long* cap = (unsigned long long*)elements[2];
                if (n > (unsigned long long)((long long)cap - (long long)elements[0]) >> 3) {
                    if (n > 0x1FFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_a0400();
                    std_vector_Reallocate_a0260((long long*)elements, n);
                    cap = (unsigned long long*)elements[2];
                }
                unsigned long long i = 0;
                if (elements[3]) {
                    unsigned long long* src = elements + 4;
                    do {
                        unsigned long long* t = (unsigned long long*)elements[1];
                        if ((unsigned long long*)elements[2] == t) {
                            std_vector_Emplace_reallocate_9ece0(elements, (unsigned long long)t, src);
                        } else {
                            *t = *src;
                            elements[1] += 8;
                        }
                        e = (unsigned long long*)elements[1];
                        ++i;
                        ++src;
                    } while (i < elements[3]);
                    cap = (unsigned long long*)elements[2];
                } else {
                    e = (unsigned long long*)elements[1];
                }
                if (cap == e) {
                    std_vector_Emplace_reallocate_9ece0(elements, (unsigned long long)e, &item);
                    elements[3] = (unsigned long long)((long long)elements[1] - (long long)elements[0]) >> 3;
                } else {
                    *e = item;
                    elements[1] += 8;
                    elements[3] = (unsigned long long)((long long)elements[1] - (long long)elements[0]) >> 3;
                }
            } else if ((unsigned long long*)elements[2] == e) {
                std_vector_Emplace_reallocate_9ece0(elements, (unsigned long long)e, &item);
                elements[3] = (unsigned long long)((long long)elements[1] - (long long)elements[0]) >> 3;
            } else {
                *e = item;
                elements[1] += 8;
                elements[3] = (unsigned long long)((long long)elements[1] - (long long)elements[0]) >> 3;
            }
        next:
            entryBase += 0x48;
        } while (entryBase != tbl[7] + 0x48LL * (long long)tbl[6]);
    }
    return rc;
}
