// name: BSTArray<BSTSmartPointer<NiCollisionTraversals::IFindIntersections,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::~BSTArray<BSTSmartPointer<NiCollisionTraversals::IFindIntersections,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@V?$BSTSmartPointer@VIFindIntersections@NiCollisionTraversals@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.6, 7.6 above the next one)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140f22de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f22de0_entry {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f22de0_entry) == 0x10, "Struct_140f22de0_entry layout");
}

namespace {
// Struct_140f22de0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f22de0_entries {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f22de0_entries) == 0x18, "Struct_140f22de0_entries layout");
}
// sub_140f22de0: release array of refcounted entries at a1[0] (count at +0x10), reset, then tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void nullsub_391();

extern "C" void sub_140f22de0(Struct_140f22de0_entries* entries /* src: GUESS (medium) */) {
    try {
        void** cursor = (void**)entries->unk00;  // src: GUESS (medium)
        if (entries->unk00) {
            unsigned count = entries->unk10;  // src: GUESS (medium)
            if (count) {
                unsigned remaining = count;  // src: GUESS (medium)
                do {
                    // drop one reference per entry; the object is destroyed when the count hits zero
                    Struct_140f22de0_entry* entry = (Struct_140f22de0_entry*)*cursor;  // src: GUESS (medium)
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk08, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(entries);
            entries->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&entries->unk10);
        BSTArrayHeapAllocator_dtor(entries);
    } catch (...) {
        throw;
    }
}
