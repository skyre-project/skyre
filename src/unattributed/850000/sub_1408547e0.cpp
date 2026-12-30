// name: BSTArray<NiPointer<Actor>,BSTSmallArrayHeapAllocator<1024> >::~BSTArray<NiPointer<Actor>,BSTSmallArrayHeapAllocator<1024> >  // src: FO4_PDB (??1?$BSTArray@V?$NiPointer@VActor@@@@V?$BSTSmallArrayHeapAllocator@$0EAA@@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.9, 3.5 above the next one)
// Teardown of a refcounted pointer array at a1 (inline/heap selector at +8, count at +0x408); tail-calls sub_140ce0ca0.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408547e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408547e0_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408547e0_obj) == 0x2C, "Struct_1408547e0_obj layout");
}

namespace {
// Struct_1408547e0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408547e0_data {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408547e0_data) == 0x8, "Struct_1408547e0_data layout");
}

namespace {
// Struct_1408547e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408547e0_base {
    unsigned char _pad_0[0x8];
    void** entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x3F8];
    unsigned char count[0x8];  // 408  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408547e0_base) == 0x410, "Struct_1408547e0_base layout");
}

extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" __int64 sub_1408547e0(int* rec /* src: GUESS (medium) */) {
    Struct_1408547e0_base* base = (Struct_1408547e0_base*)rec;  // src: GUESS (medium)
    int flags = rec[0];  // src: GUESS (medium) (sign picks inline vs heap storage)
    Struct_1408547e0_data* data = (Struct_1408547e0_data*)((flags >= 0) ? (void*)base->entries : (void*)&base->entries);  // src: GUESS (medium)
    int* countPtr = (int*)&base->count;  // src: GUESS (medium)
    if (data) {
        void** entry = (void**)((flags >= 0) ? (void*)base->entries : (void*)&base->entries);  // src: GUESS (medium)
        if (*countPtr) {
            unsigned remaining = *countPtr;  // src: GUESS (medium)
            do {
                if (entry[0]) {
                    Struct_1408547e0_obj* obj = (Struct_1408547e0_obj*)entry[0];  // src: GUESS (medium)
                    char* refSlot = (char*)&obj->handleRefObject;  // src: GUESS (medium)
                    // Release the held object when its refcount drops to zero.
                    if (((_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1) & 0x3ff) == 0)
                        ((NiRefObject*)refSlot)->DeleteThis();
                }
                entry += 1;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *countPtr = 0;
    }
    // Tail call: the compiler emits this as a jump, so the return value is the callee's.
    return ((__int64 (*)(int*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
