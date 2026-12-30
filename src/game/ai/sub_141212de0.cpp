// name: ReleaseRefCountedSlotRange  // src: GUESS (confidence: low) (loops over table slots, atomic decrement per object, runs teardown and free on last ref)
// Loop over `count` table slots starting at tableOwner[firstIndex]; on last ref drop, run three teardown calls.
#include "types/Struct_141212de0.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141212de0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212de0_obj {
    unsigned char _pad_0[0x8];
    unsigned char boundsArray[0x2B8];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212de0_obj) == 0x2C8, "Struct_141212de0_obj layout");
}

extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void*);  // 141212bf0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_141212de0(Struct_141212de0* tableOwner /* src: GUESS (low) */, unsigned firstIndex /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        void** slot = (void**)(&((unsigned long long*)tableOwner->items)[(unsigned long long)firstIndex]);  // src: GUESS (medium)
        do {
            Struct_141212de0_obj* obj = (Struct_141212de0_obj*)*slot;  // src: GUESS (medium)
            if (obj) {
                // Refcount drops to zero: release sub-objects and free.
                if (_InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
                    BSPathingLocation_dtor_b6ab0(&obj->location);
                    BSTArray_dtor_12bf0(&obj->boundsArray);
                    operator_delete_sized(obj, 0x2f8);
                }
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
}
