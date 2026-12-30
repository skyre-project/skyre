// name: bnet::Json::CollectElements<4>  // src: GUESS (confidence: high) (Collects pointers to the 0x48-byte entries of a lookup result into a BNET FixedVector<T*, 4> (inline storage of 4 pointers at +0x20))
// Collects pointers to the 0x48-byte entries of a lookup result into a BNET FixedVector<T*, 4>
// (inline storage of 4 pointers at +0x20, spilling into a heap std::vector-style buffer). Returns the lookup status.
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned FindJsonMember_e6be0(void* root, void* path, void** out, int mode);  // 1413e6be0
extern "C" void std_vector_Reallocate_a0260(void* vec, unsigned long long n);  // 1413a0260: reserve
extern "C" void std_vector_Xlen_a0400();  // 1413a0400: throw length_error
extern "C" void std_vector_Emplace_reallocate_9ece0(void* vec, void* where, void* valp);  // 14139ece0: realloc-insert
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340

struct FixedVec {
    void** begin;
    void** end;
    void** cap;
    unsigned long long inlCount;
    void* inl[4];
};

struct LookupResult {
    char pad[0x30];
    unsigned long long count;
    char* items;
};

static __forceinline void pushBack(FixedVec* v, void* val) {
    if (v->cap == v->end) {
        std_vector_Emplace_reallocate_9ece0(v, v->end, &val);
    } else {
        *v->end = val;
        v->end++;
    }
    v->inlCount = v->end - v->begin;
}

extern "C" unsigned sub_1413f1260(void* root /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, FixedVec* members /* src: GUESS (medium) */) {
    if (members->begin != members->end)
        members->end = members->begin;
    members->inlCount = 0;
    LookupResult* res;
    unsigned st = FindJsonMember_e6be0(root, path, (void**)&res, 2);
    if (st)
        return st;
    char* it = res->items;
    unsigned long long n = res->count;
    unsigned long long curCap = (members->begin == members->end) ? 4 : (unsigned long long)(members->cap - members->begin);
    if (n > curCap && n > (unsigned long long)(members->cap - members->begin)) {
        if (n > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_a0400();
        std_vector_Reallocate_a0260(members, n);
    }
    while (it != res->items + 0x48 * res->count) {
        void* val = it;
        if (members->begin == members->end) {
            unsigned long long k = members->inlCount + 1;
            if (k <= 4) {
                members->inl[k - 1] = val;
                members->inlCount++;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) <= 3)
                        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                           "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                                           "FixedVector size exceeded original capacity, memory will be allocated");
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                        bnet_ReportLog_bdk_memory((void*)3,
                                                  "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                                  "FixedVector size exceeded original capacity, memory will be allocated");
                }
                if (k > (unsigned long long)(members->cap - members->begin)) {
                    if (k > 0x1FFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_a0400();
                    std_vector_Reallocate_a0260(members, k);
                }
                for (unsigned long long i = 0; i < members->inlCount; i++) {
                    void* e = members->inl[i];
                    if (members->cap == members->end) {
                        std_vector_Emplace_reallocate_9ece0(members, members->end, &members->inl[i]);
                    } else {
                        *members->end = e;
                        members->end++;
                    }
                }
                pushBack(members, val);
            }
        } else {
            pushBack(members, val);
        }
        it += 0x48;
    }
    return 0;
}
