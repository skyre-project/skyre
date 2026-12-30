// name: BShkbAnimationGraph::GetCachedGraphVariableBool  // src: GUESS (confidence: medium) (Caches variable lookups under a thread lock, falls back to GetGraphVariableBool when uncached or una)
// sub_140bec540: table lookup under a per-thread recursive lock, then optional fallback call (returns char).
#include "types/Struct_140bca010.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BShkbAnimationGraph;

namespace {
// Struct_140bec540_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bec540_data_el {
    unsigned long long variableName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bec540_data_el) == 0x10, "Struct_140bec540_data_el layout");
}

namespace {
// Struct_140bec540_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec540_entry {
    unsigned char _pad_0[0x8];
    void* flagPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bec540_entry) == 0x10, "Struct_140bec540_entry layout");
}

extern "C" char DAT_1420c5d30;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" char BShkbAnimationGraph_GetGraphVariableBool(BShkbAnimationGraph* self, void* a2, void* outValue, long long a4);  // 140bd3350: known name: BShkbAnimationGraph::GetGraphVariableBool
extern "C" void* BShkbAnimationGraph_TryFindLazyVariableValue(unsigned long long* a1, long long obj, unsigned int idx);  // 140bec7e0
extern "C" unsigned int BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add(char* array, unsigned long long* src, void* value);  // 140bec1d0

namespace {
struct LockRel {
    void* p;
    ~LockRel() {
        if (p) {
            volatile long* lk = (volatile long*)p;  // src: GUESS (medium)
            _mm_lfence();
            if (lk[0] == (long)GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lk[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lk[1]);
                }
            }
        }
    }
};
}

extern "C" char sub_140bec540(Struct_140bca010* key /* src: GUESS (medium) */,
                              bool* outBool /* src: GUESS (medium) */,
                              clib::BSTArray<void>* cache /* src: GUESS (medium) */,
                              s64* objRef /* src: GUESS (low) */,
                              volatile unsigned long* lock /* src: GUESS (medium) */) {
    char result = 0;  // src: GUESS (high)
    if (!*objRef)
        return result;
    bool useFallback = bUseVariableCache_Animation == 0;  // src: GUESS (medium)
    if (cache->capacity) {
        if (!bUseVariableCache_Animation)
            return BShkbAnimationGraph_GetGraphVariableBool((BShkbAnimationGraph*)(*objRef), key, outBool, (long long)objRef);
        LockRel rel;  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(&rel.p, (void*)lock);
        unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned int count = cache->size;  // src: GUESS (high)
        unsigned int idx = 0;  // src: GUESS (medium)
        Struct_140bec540_entry* entry = 0;  // src: GUESS (medium)
        if (count) {
            while (matchIdx == 0xFFFFFFFF) {
                matchIdx = idx;
                if (key->variableName != ((Struct_140bec540_data_el*)cache->data)[(unsigned long long)idx].variableName)
                    matchIdx = 0xFFFFFFFF;
                idx = idx + 1;
                if (idx >= count) {
                    break;
                }
            }
            if (matchIdx != 0xFFFFFFFF)
                entry = &((Struct_140bec540_entry*)cache->data)[(unsigned long long)matchIdx];
        }
        if (!entry && count < cache->capacity) {
            // Key not found and there is room: create a new entry.
            void* newEntry = BShkbAnimationGraph_TryFindLazyVariableValue((unsigned long long*)key, *objRef, idx);  // src: GUESS (medium)
            entry = &((Struct_140bec540_entry*)cache->data)[BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add((char*)cache, (unsigned long long*)key, newEntry)];
        }
        useFallback = entry == 0;
        if (entry) {
            unsigned int* flagPtr = (unsigned int*)entry->flagPtr;  // src: GUESS (medium)
            if (flagPtr) {
                *outBool = *flagPtr != 0;
                result = 1;
                useFallback = false;
            }
        }
    }
    if (useFallback)
        return BShkbAnimationGraph_GetGraphVariableBool((BShkbAnimationGraph*)(*objRef), key, outBool, (long long)objRef);
    return result;
}
