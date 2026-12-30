// name: ClearRefcountedPairArray  // src: GUESS (confidence: low) (walks a key,value pair array at +0x28, releases refcounted entries, zeroes slots, frees the array)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14050d480_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d480_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14050d480_self) == 0x18, "Struct_14050d480_self layout");
}

// Opaque_14050d3d0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050d3d0_payload;

// Opaque_14050d480_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050d480_key;

namespace {
// Struct_14050d480_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d480_entry {
    unsigned char _pad_0[0x20];
    void* refHolder;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d480_entry) == 0x28, "Struct_14050d480_entry layout");
}

namespace {
// Struct_14050d480_refHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d480_refHolder {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14050d480_refHolder) == 0x18, "Struct_14050d480_refHolder layout");
}
// Tears down a pair array at a1+0x28: releases each refcounted entry, clears slots, frees the array.
// name: unknown  // src: GUESS (confidence: low) (no class header shown)
extern "C" void EmptyFunction_0f100(void*, void*);  // 14050f100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSResource_FreeTagged_0e180(void*);  // 14050e180

extern "C" void sub_14050d480(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    void** pairs = (void**)self->entries;  // src: GUESS (high) (array at +0x28)
    unsigned count;  // src: GUESS (medium) (element count at +0xC)
    void** arrayBase;  // src: GUESS (medium) (pairs pointer kept across the walk)
    if (pairs) {
        count = self->capacity;
        arrayBase = pairs;
        if (!count)
            goto L16;
        do {
            --count;
            if (pairs[1]) {
                Struct_14050d480_entry* entry = (Struct_14050d480_entry*)pairs[0];  // src: GUESS (medium) (refcounted entry)
                if (entry) {
                    Struct_14050d480_refHolder* refHolder = (Struct_14050d480_refHolder*)entry->refHolder;  // src: GUESS (medium) (refcounted sub-object)
                    if (refHolder) {
                        long refCount = refHolder->refCount;  // src: GUESS (medium) (refcount field)
                        long expected, desired;  // src: GUESS (medium) (CAS loop values)
                        do {
                            expected = refCount;
                            desired = refCount - 0x1000;
                            refCount = _InterlockedCompareExchange((volatile long*)&refHolder->refCount, desired, refCount);
                        } while (refCount != expected);
                        // Release the holder when the low-order refcount bits drop to zero.
                        if (((unsigned)desired & 0xFFFFF000u) == 0)
                            ((PolymorphicObject*)refHolder)->DeletingDtor(1);
                    }
                    operator_delete_sized(entry, 0x30);
                }
                pairs[1] = 0;
            }
            pairs += 2;
        } while (count);
        pairs = (void**)self->entries;
        count = self->capacity;
    } else {
        self->capacity = 0;
        count = 0;
    }
    arrayBase = pairs;
L16:
    self->free = count;
    self->good = count;
    if (pairs) {
        if (count) {
            void** slot = pairs + 1;  // src: GUESS (medium) (walks the second word of each pair)
            do {
                --count;
                if (slot[0]) {
                    Opaque_14050d480_key* key = (Opaque_14050d480_key*)slot[-1];  // src: GUESS (low) (first word of the pair)
                    EmptyFunction_0f100(key, &key);
                    slot[0] = 0;
                }
                slot += 2;
            } while (count);
            arrayBase = (void**)self->entries;
        }
        BSResource_FreeTagged_0e180(arrayBase);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_14050d480_self*)self)->unk10 = 0;
}
