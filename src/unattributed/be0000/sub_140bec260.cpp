// name: BShkbAnimationGraph::GetGraphVariableIntCached  // src: GUESS (confidence: medium) (hash-table lookup keyed on variable id, falls back to GetGraphVariableInt, recursive lock guard)
// Table lookup keyed on *a1 with a recursive-lock guard (EH-framed); falls back to sub_140bd34e0.
#include "types/Struct_140bca010.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bec260_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bec260_table_el {
    long long variableName;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}
struct BShkbAnimationGraph;

namespace {
// Struct_140bec260_selfRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec260_selfRef {
    void* animationGraph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bec260_selfRef) == 0x8, "Struct_140bec260_selfRef layout");
}

namespace {
// Struct_140bec260_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec260_entry {
    unsigned char _pad_0[0x8];
    void* valuePtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bec260_entry) == 0x10, "Struct_140bec260_entry layout");
}

extern "C" char DAT_1420c5d30;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool BShkbAnimationGraph_GetGraphVariableInt_d34e0(BShkbAnimationGraph* self, void* key, void* out);  // 140bd34e0
extern "C" long long BShkbAnimationGraph_TryFindLazyVariableValue(long long* a, char* self, unsigned long long idx);  // 140bec7e0
extern "C" unsigned int BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add(char* t, long long* a, long long v);  // 140bec1d0

namespace {
struct LockRec {
    volatile unsigned long owner;
    volatile long count;
};
struct Guard {
    LockRec* rec;
    __forceinline ~Guard() {
        LockRec* r = rec;
        if (r) {
            _mm_lfence();
            if (r->owner == GetCurrentThreadId()) {
                if (r->count == 1) {
                    r->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&r->count, 0, 1);
                } else {
                    _InterlockedDecrement(&r->count);
                }
            }
        }
    }
};
}

extern "C" unsigned char sub_140bec260(Struct_140bca010* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */, clib::BSTArray<void>* table /* src: GUESS (medium) */, Struct_140bec260_selfRef* selfRef /* src: GUESS (medium) */, volatile unsigned long* lock /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    if (!selfRef->animationGraph)
        return found;  // src: GUESS (low)
    bool useFallback = bUseVariableCache_Animation == 0;  // src: GUESS (medium)
    if (table->capacity) {
        if (!bUseVariableCache_Animation)
            return BShkbAnimationGraph_GetGraphVariableInt_d34e0((BShkbAnimationGraph*)selfRef->animationGraph, key, out);
        // Guard releases the recursive lock on every return path.
        Guard guard;  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(&guard.rec, (void*)lock);
        unsigned int slot = 0xFFFFFFFF;  // src: GUESS (low)
        unsigned int count = table->size;  // src: GUESS (medium)
        unsigned long long idx = 0;  // src: GUESS (low)
        Struct_140bec260_entry* entry;  // src: GUESS (low)
        if (count) {
            // Linear probe over existing entries, matching on the 8-byte key at each 0x10-byte slot.
            while (slot == 0xFFFFFFFF) {
                slot = idx;
                if ((long long)key->variableName != ((Struct_140bec260_table_el*)(*(char**)table))[(unsigned int)idx].variableName)
                    slot = 0xFFFFFFFF;
                idx = (unsigned int)(idx + 1);
                if ((unsigned int)idx >= count) {
                    if (slot == 0xFFFFFFFF)
                        goto LABEL_12;
                    break;
                }
            }
            entry = (Struct_140bec260_entry*)&((Struct_140bec260_table_el*)(*(char**)table))[slot];
            if (entry)
                goto LABEL_15;
        } else {
        LABEL_12:
            entry = 0;
        }
        // No match: insert a new slot if the table still has room.
        if (count < table->capacity) {
            long long hash = BShkbAnimationGraph_TryFindLazyVariableValue((long long*)key, (char*)selfRef->animationGraph, idx);  // src: GUESS (low)
            entry = (Struct_140bec260_entry*)&((Struct_140bec260_table_el*)(*(char**)table))[(unsigned int)BSTArray_AnimVariableCacheInfo_BSTArrayHeapAllocator_Add((char*)table, (long long*)key, hash)];
        }
    LABEL_15:
        useFallback = entry == 0;
        if (entry) {
            int* valuePtr = (int*)entry->valuePtr;  // src: GUESS (medium)
            if (valuePtr) {
                *out = *valuePtr;
                found = 1;
                useFallback = false;
            }
        }
    }
    if (useFallback)
        return BShkbAnimationGraph_GetGraphVariableInt_d34e0((BShkbAnimationGraph*)selfRef->animationGraph, key, out);
    return found;  // src: GUESS (low)
}
