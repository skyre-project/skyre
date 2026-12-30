// name: BSTArray<NiPointer<TESObjectREFR>,BSScrapArrayAllocator>::~BSTArray<NiPointer<TESObjectREFR>,BSScrapArrayAllocator>  // src: FO4_PDB (??1?$BSTArray@V?$NiPointer@VTESObjectREFR@@@@VBSScrapArrayAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 14.7, 7.1 above the next one)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401afda0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401afda0_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401afda0_self) == 0x20, "Struct_1401afda0_self layout");
}
// Releases refcounted entries of self's array, calls sub_140ce11f0, zeroes count at +0x18, tail-calls sub_140ce0ca0(&self->count).
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1401afda0(Struct_1401afda0_self* self /* src: GUESS (medium) */) {
    char* entry = self->entries;  // src: GUESS (medium)
    unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
    try {
        if (entry) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (medium)
                do {
                    if (*(char**)entry) {
                        char* obj = *(char**)entry + 0x20;  // src: GUESS (low)
                        // Drop one reference; destroy the object when the low 10 bits reach zero.
                        if (((_InterlockedExchangeAdd((volatile long*)(*(char**)entry + 0x28), -1) - 1) & 0x3ff) == 0)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                    entry += 8;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    return BSTArrayBase_dtor_e0ca0(count);
}
