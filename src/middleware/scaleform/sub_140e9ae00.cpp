// name: GArrayPagedBase::allocatePage_140e9ae00  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows a pointer-slot array via MM singleton and stores a new 0xC00-byte block at index a2.
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9ae00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ae00_a1 {
    unsigned char _pad_0[0x8];
    long long pageCount;                    // 08  src: GUESS (medium)
    long long pageCapacity;                    // 10  src: GUESS (medium)
    long long pageArray;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9ae00_a1) == 0x20, "Struct_140e9ae00_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9ae00(Struct_140e9ae00_a1* self, u64 page /* src: GUESS (medium) */) {
    s64 unk10 = (unsigned long long)self->pageCapacity;
    if (page >= unk10) {
        s64 pageArray;
        if (self->pageArray) {
            pageArray = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)self->pageArray, 8 * unk10 + 0x200);
        } else {
            int allocInfo = 0x88;
            pageArray = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (long long*)self, 0x200, &allocInfo);
        }
        self->pageArray = pageArray;
        self->pageCapacity += 0x40;
    }
    int statId = 0x88;
    s64 result = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (long long*)self, 0xC00, &statId);
    ((long long*)self->pageArray)[page] = result;
    ++self->pageCount;
    return result;
}
