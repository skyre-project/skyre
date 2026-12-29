// name: BSPlatform_Shutdown  // src: GUESS (confidence: low) (tears down two record arrays 0x28 and 0x40 stride, freeing each element then the array holder; no na)
// sub_1405ad830: destroy/reset two arrays of records (0x28- and 0x40-byte stride) and their holders.
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void CollectEnabledContent(void* a, void* b);  // 1405ae7b0
extern "C" long long sub_1405f5d40(void* rcx, unsigned int edx, const void* r8);
extern "C" void* DAT_1432049c0;

extern "C" void sub_1405ad830() {
    // two BSTArrays (retail rsp+0x28 / +0x40): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned n;
    } recs64;  // src: GUESS (medium)
    struct {
        void* h[2];
        unsigned n[6];
    } recs40;  // src: GUESS (medium)
    void*(&recs64Data)[2] = recs64.h;  // src: GUESS (medium)
    unsigned& recs64Count = recs64.n;  // src: GUESS (medium)
    void*(&recs40Data)[2] = recs40.h;  // src: GUESS (medium)
    unsigned(&recs40Count)[6] = recs40.n;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(recs64Data);
    BSTArrayBase_ctor(&recs64Count);
    BSTArrayHeapAllocator_ctor(recs40Data);
    BSTArrayBase_ctor(recs40Count);
    CollectEnabledContent(recs64Data, recs40Data);
    sub_1405f5d40(g_pRequester, 0xDA, recs64Data);
    char* cursor40 = (char*)recs40Data[0];  // src: GUESS (medium)
    if (cursor40) {
        if (recs40Count[0]) {
            unsigned remaining = recs40Count[0];  // src: GUESS (high)
            do {
                BSPlatform_ContentId_dtor(cursor40);
                cursor40 += 0x28;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(recs40Data);
        recs40Count[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(recs40Count);
    BSTArrayHeapAllocator_dtor(recs40Data);
    char* cursor64 = (char*)recs64Data[0];  // src: GUESS (medium)
    if (cursor64) {
        if (recs64Count) {
            unsigned remaining = recs64Count;  // src: GUESS (high)
            do {
                FreeBlockAndNull(cursor64 + 0x30);
                BSPlatform_ContentId_dtor(cursor64);
                cursor64 += 0x40;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(recs64Data);
        recs64Count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&recs64Count);
    BSTArrayHeapAllocator_dtor(recs64Data);
}
