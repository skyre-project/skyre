// name: BShkbAnimationGraph::GetCachedGraphVariableFloat  // src: GUESS (confidence: medium) (locked table lookup by key, returns cached value, falls back to GetGraphVariableFloat)
// Table lookup under a recursive lock; falls back to sub_140bd3420 when not found or unlocked.
#include "types/GraphVariableKey.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bec3d0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bec3d0_data_el {
    unsigned char unk00[0x10];  // 00
};
}
struct BShkbAnimationGraph;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" char DAT_1420c5d30;
extern "C" char BShkbAnimationGraph_GetGraphVariableFloat(BShkbAnimationGraph*, void*, void*, long long);  // 140bd3420
extern "C" void* BShkbAnimationGraph_TryFindLazyVariableValue(void*, long long, unsigned long long);  // 140bec7e0
extern "C" unsigned int BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add(void*, void*, void*);  // 140bec1d0

namespace {
struct Ent {
    unsigned long long key;
    unsigned int* val;
};
struct Tbl {
    Ent* data;
    unsigned int cnt;
    unsigned int pad;
    unsigned int n;
};
struct Lk {
    volatile long owner;
    volatile long count;
};
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p) {
            Lk* l = (Lk*)p;
            _mm_lfence();
            if ((unsigned long)l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}

extern "C" char sub_140bec3d0(GraphVariableKey* key /* src: GUESS (medium) */,
                              unsigned int* outValue /* src: GUESS (high) */,
                              Tbl* table /* src: GUESS (high) */,
                              s64* keyRef /* src: GUESS (low) */,
                              volatile unsigned long* lock /* src: GUESS (high) */) {
    char result = 0;  // src: GUESS (high)
    if (!*keyRef)
        return result;
    bool useFallback = bUseVariableCache_Animation == 0;  // src: GUESS (medium)
    if (table->cnt) {
        if (!bUseVariableCache_Animation)
            return BShkbAnimationGraph_GetGraphVariableFloat((BShkbAnimationGraph*)*keyRef, key, outValue, (long long)keyRef);  // retail returns the fallback's answer
        LockGuard g;
        BSAutoLock_BSSpinLock_ctor(&g.p, (void*)lock);
        unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned int n = table->n;
        unsigned long long i = 0;  // src: GUESS (medium)
        long long entry = 0;  // src: GUESS (medium)
        if (n) {
            while (idx == 0xFFFFFFFF) {
                idx = i;
                if ((unsigned long long)key->hash != table->data[(unsigned int)i].key)
                    idx = 0xFFFFFFFF;
                i = (unsigned int)(i + 1);
                if ((unsigned int)i >= n)
                    break;
            }
            if (idx != 0xFFFFFFFF)
                entry = (long long)&table->data[idx];
        }
        // retail inserts only when the key was NOT found (found -> straight to the read). Inserting anyway added a
        // duplicate entry each call and read the new entry's value instead of the cached one -- the NaN root bone of
        // invisible NPCs (bisected 11-08: lifting this function alone makes Dorthe's NPC Root finite)
        if (!entry && n < table->cnt) {
            void* slot = BShkbAnimationGraph_TryFindLazyVariableValue(key, *keyRef, i);  // src: GUESS (low)
            entry = (unsigned long long)&((Struct_140bec3d0_data_el*)table->data)[(unsigned int)BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add(table, key, slot)];
        }
        Ent* found = (Ent*)entry;  // src: GUESS (medium)
        useFallback = found == 0;
        if (found) {
            unsigned int* valPtr = found->val;  // src: GUESS (medium)
            if (valPtr) {
                *outValue = *valPtr;
                result = 1;
                useFallback = 0;
            }
        }
    }
    if (useFallback)
        return BShkbAnimationGraph_GetGraphVariableFloat((BShkbAnimationGraph*)*keyRef, key, outValue, (long long)keyRef);
    return result;
}
