// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::~BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >  // src: FO4_PDB (??1?$BSTArray@V?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmallArrayHeapAllocator@$0GI@@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 16.0, 12.7 above the next one)
// sub_1408fc2d0: release array of refcounted entries at a1+8 (count at a1+0x70), reset, tail-call sub_140ce0ca0
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1408fc2d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fc2d0_base {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x68];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fc2d0_base) == 0x74, "Struct_1408fc2d0_base layout");
}

namespace {
// Struct_1408fc2d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fc2d0_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408fc2d0_entry) == 0x10, "Struct_1408fc2d0_entry layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_1408fc2d0(int* rec /* src: GUESS (low) */) {
    Struct_1408fc2d0_base* base = (Struct_1408fc2d0_base*)rec;  // src: GUESS (medium)
    int flags = base->flags;  // src: GUESS (low)
    char* entries = (char*)&base->entries;  // src: GUESS (low)
    char* head = entries;  // src: GUESS (low)
    if (flags >= 0)
        head = *(char**)entries;
    int* entryCount = &base->count;  // src: GUESS (medium)
    if (head) {
        if (flags >= 0)
            entries = *(char**)entries;
        if (*entryCount) {
            unsigned long long remaining = (unsigned)*entryCount;  // src: GUESS (medium)
            do {
                Struct_1408fc2d0_entry* entry = (Struct_1408fc2d0_entry*)*(char**)entries;  // src: GUESS (medium)
                // release a refcounted entry; free via vtable slot 0 when last ref drops
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                entries += 8;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *entryCount = 0;
    }
    return BSTArrayBase_dtor_e0ca0();
}
