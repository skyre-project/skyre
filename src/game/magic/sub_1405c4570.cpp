// name: BSTArray<NiPointer<Actor>,BSScrapArrayAllocator>::~BSTArray<NiPointer<Actor>,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 1405c41b0 and 1405c4620; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 119, here 148)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405c4570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c4570_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c4570_self) == 0x20, "Struct_1405c4570_self layout");
}
// MagicEffectArray::Clear: release ref-counted entries at self+8 (count at self+0x18), reset count, tail-call sub_140ce0ca0
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void* sub_1405c4570(Struct_1405c4570_self* self /* src: GUESS (medium) */) {
    try {
        char** entries = (char**)self->entries;  // src: GUESS (medium) entry array at +0x8
        unsigned* countPtr = (unsigned*)&self->entryCount;  // src: GUESS (medium) entry count at +0x18
        if (entries) {
            if (*countPtr) {
                unsigned remaining = *countPtr;  // src: GUESS (medium)
                do {
                    if (*entries) {
                        char* obj = (char*)*entries + 0x20;  // src: GUESS (medium) refcounted object
                        // release the object when its refcount drops to zero (low 10 bits)
                        if (((_InterlockedExchangeAdd((volatile long*)((char*)*entries + 0x28), -1) - 1) & 0x3FF) == 0)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                    entries++;
                    remaining--;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
    } catch (...) {
        throw;
    }
}
