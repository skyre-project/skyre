// name: PathingContext::Reset  // src: GUESS (confidence: low) (clears a 0x18-stride slot table at +0x40, resets counts at +0x24/+0x28/+0x2c, then runs teardown hel)
// Clears the per-object slot table at +0x40 and resets state at +0x10/+0x20/+0x28; then calls teardown helpers and zeroes DAT_1433508f8.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f05f0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f05f0_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411f05f0_slot_2) == 0x10, "Struct_1411f05f0_slot_2 layout");
}

namespace {
// Struct_1411f05f0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f05f0_slot {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f05f0_slot) == 0x18, "Struct_1411f05f0_slot layout");
}

namespace {
// Struct_1411f05f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f05f0_self {
    void* paths;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int pathCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char indexMap[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned int freeCount;                 // 28  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    char* entries;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f05f0_self) == 0x48, "Struct_1411f05f0_self layout");
}

extern "C" void ClearPointerArray_DeleteElements(void* self, bool flag);  // 1411f1980
extern "C" void FreeEntryArray(void* p);  // 1411f1ea0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void EmptyFunction_f1fd0(void*, void*);  // 1411f1fd0
extern "C" void* DAT_1433508f8;

extern "C" void sub_1411f05f0(Struct_1411f05f0_self* self) {
    ClearPointerArray_DeleteElements(self, true);
    Struct_1411f05f0_slot* slot = (Struct_1411f05f0_slot*)self->entries;  // src: GUESS (medium) first entry of slot table
    unsigned count;  // src: GUESS (medium) slot count at +0x24
    if (slot) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (slot->next) {
                    EmptyFunction_f1fd0(slot, ((Struct_1411f05f0_slot_2*)slot)->payload);
                    slot->next = 0;
                }
                ++slot;
            } while (count);
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->freeCount = count;
    self->lastFreeIndex = count;
    FreeEntryArray(&self->indexMap);
    if (self->paths) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->pathCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->pathCount);
    BSTArrayHeapAllocator_dtor(self);
    BSPrecomputedNavmeshInfoPathMap_pInstance = 0;
}
