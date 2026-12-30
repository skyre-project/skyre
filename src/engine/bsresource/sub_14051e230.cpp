// name: BSResource_ClearPairArray  // src: GUESS (confidence: low) (releases refcounted entries at +0x20, frees the pair array via sub_14051ee10, zeroes count header fi)
// Tears down a pair array at a1: releases each refcounted entry, frees the array, zeroes the header.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14051e230_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051e230_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14051e230_self) == 0x18, "Struct_14051e230_self layout");
}

namespace {
// Struct_14051e230_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e230_entry {
    unsigned char _pad_0[0x20];
    void* heldRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e230_entry) == 0x28, "Struct_14051e230_entry layout");
}

namespace {
// Struct_14051e230_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051e230_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051e230_refObj) == 0x18, "Struct_14051e230_refObj layout");
}

extern "C" void EmptyFunction_1fe70(long long, void*);  // 14051fe70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_14051ee10(void*);

extern "C" void sub_14051e230(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    long long* pairs = (long long*)self->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (pairs) {
        count = self->capacity;
        if (!count)
            goto LABEL_16;
        do {
            --count;
            if (pairs[1]) {
                Struct_14051e230_entry* entry = (Struct_14051e230_entry*)pairs[0];  // src: GUESS (medium)
                if (entry) {
                    Struct_14051e230_refObj* refObj = (Struct_14051e230_refObj*)entry->heldRef;  // src: GUESS (low)
                    if (refObj) {
                        // Refcount sits in the upper bits (step 0x1000); decrement it atomically.
                        long cur = refObj->refCount;  // src: GUESS (low)
                        long oldVal;  // src: GUESS (low)
                        long newVal;  // src: GUESS (low)
                        do {
                            oldVal = cur;
                            newVal = cur - 0x1000;
                            cur = _InterlockedCompareExchange((volatile long*)&refObj->refCount, newVal, cur);
                        } while (cur != oldVal);
                        // Last reference dropped: destroy the object.
                        if ((newVal & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                    // Free the 0x30-byte entry.
                    operator_delete_sized(entry, 0x30);
                }
                pairs[1] = 0;
            }
            pairs += 2;
        } while (count);
        pairs = (long long*)self->entries;
        count = self->capacity;
    } else {
        self->capacity = 0;
        count = 0;
    }
LABEL_16:
    self->free = count;
    self->good = count;
    if (pairs) {
        if (count) {
            long long* slot = pairs + 1;  // src: GUESS (low)
            do {
                --count;
                if (*slot) {
                    long long handle = slot[-1];  // src: GUESS (low)
                    EmptyFunction_1fe70(handle, &handle);
                    *slot = 0;
                }
                slot += 2;
            } while (count);
        }
        sub_14051ee10(self->entries);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_14051e230_self*)self)->unk10 = 0;
}
