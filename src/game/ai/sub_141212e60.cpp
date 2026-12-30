// name: RefCountedArray_RemoveRange  // src: GUESS (confidence: medium) (erases a range and shifts the tail, or releases every entry when count equals size; decrements the c)
// sub_141212e60: release-or-erase helper over a ref-counted pointer array (count at +0x10, data at +0x0).
#include "types/Struct_141212de0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141212e60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212e60_entry {
    unsigned char _pad_0[0x8];
    unsigned char boundsArray[0x2B8];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212e60_entry) == 0x2C8, "Struct_141212e60_entry layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void* p);  // 141212bf0
extern "C" void sub_141212de0(void* self, unsigned int a2, unsigned int count);

extern "C" void sub_141212e60(Struct_141212de0* self, unsigned firstIndex /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    unsigned size = self->count;  // src: GUESS (medium) element count at +0x10
    unsigned* sizePtr = &self->count;  // src: GUESS (medium) pointer to the count field
    if (count == size) {
        // Removing the whole array: release each entry, then reset the count.
        char** entries = (char**)self->items;  // src: GUESS (medium) pointer array at +0x0
        if (self->items) {
            if (size) {
                u64 remaining = size;  // src: GUESS (medium) loop counter
                do {
                    Struct_141212e60_entry* entry = (Struct_141212e60_entry*)*entries;  // src: GUESS (medium) ref-counted object
                    if (entry) {
                        // Last reference: destroy the object.
                        if (_InterlockedExchangeAdd((volatile long*)entry, -1) == 1) {
                            BSPathingLocation_dtor_b6ab0(&entry->location);
                            BSTArray_dtor_12bf0(&entry->boundsArray);  // MovementPlannerAgentNavmeshBounds::Clear
                            operator_delete_sized(entry, 0x2f8);
                        }
                    }
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            *sizePtr = 0;
        }
    } else {
        // Erasing a range: release the slot range, then shift the tail down (ArrayBase::MoveElements) and shrink the count.
        sub_141212de0(self, firstIndex, count);
        BSTArrayBase_MoveItems(&self->count, self->items, firstIndex, firstIndex + count,
                               *sizePtr - firstIndex - count, 8);
        *sizePtr -= count;
    }
}
