// name: BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>::Clear  // src: FO4_PDB (order: between 1404d6860 and 1404d6b80; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 169)
#include "types/NiRefObject.h"
#include "types/BSNavmesh.h"
#include "types/ObstacleTaskData.h"
#include <intrin.h>

namespace {
// Struct_1404d6960_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6960_entry {
    unsigned char _pad_0[0x10];
    void* secondRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d6960_entry) == 0x18, "Struct_1404d6960_entry layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer

extern "C" void sub_1404d6960(ObstacleTaskData* self /* src: GUESS (medium) */, char freeStorage /* src: GUESS (low) */) {
    Struct_1404d6960_entry* entry = (Struct_1404d6960_entry*)*((void**)self);  // src: GUESS (medium)
    if (entry) {
        unsigned count = *(unsigned*)&self->groupData;  // src: GUESS (medium)
        if (count) {
            unsigned remaining = count;  // src: GUESS (medium)
            do {
                // Each entry is 0x18 bytes: two refcounted pointers at +0x0 and +0x10.
                BSNavmesh* secondRef = (BSNavmesh*)entry->secondRef;  // src: GUESS (medium) [retyped secondRef -> BSNavmesh: GUESS (confidence: medium), read off the code]
                if (secondRef && _InterlockedExchangeAdd((volatile long*)&secondRef->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(BSNavmesh_vtbl**)secondRef)->__vecDelDtor)(secondRef, 1);
                BSNavmesh* firstRef = (BSNavmesh*)*(void**)entry;  // src: GUESS (medium) [retyped firstRef -> BSNavmesh: GUESS (confidence: medium), read off the code]
                if (firstRef && _InterlockedExchangeAdd((volatile long*)&firstRef->_refCount, -1) == 1)
                    ((NiRefObject*)firstRef)->DeleteThis();
                ++entry;
                --remaining;
            } while (remaining);
        }
        // Caller may request the backing storage be freed too.
        if (freeStorage)
            BSTArrayHeapAllocator_Deallocate(self);
        *(unsigned*)&self->groupData = 0;
    }
}
