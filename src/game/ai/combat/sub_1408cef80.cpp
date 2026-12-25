// name: BSTArray12::Insert  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with 12-byte stride, copies three dwords into it, returns index; cal)
// sub_1408cef80: find-or-insert a 12-byte record into a BSTArray-like container (a1: data@0, size@8, count@0x10), then copy a2[0..2] into the slot.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

// Container layout (per header comment): data@0, size@8, capacity@0x10.
extern "C" unsigned sub_1408cef80(clib::BSTArray<void>* container /* src: GUESS (high) */, unsigned* record /* src: GUESS (high) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = container;
    try {
        unsigned slotIndex /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&container->size, &f,
                                                                                     container->capacity, 0xC);
        if (slotIndex != 0xFFFFFFFFu) {
            // Each record is 3 dwords (12 bytes); index into the dword array.
            size_t dwordIndex /* src: GUESS (medium) */ = (size_t)slotIndex * 3;
            unsigned* data /* src: GUESS (medium) */ = (unsigned*)container->data;
            data[dwordIndex] = record[0];
            data[dwordIndex + 1] = record[1];
            data[dwordIndex + 2] = record[2];
        }
        return slotIndex;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
