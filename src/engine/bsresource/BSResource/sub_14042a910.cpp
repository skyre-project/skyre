// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (releases refcounted entries, frees the buffer at +0x28, zeroes count and capacity fields)
// Tears down the (pointer,flag) pair array at this+0x28: releases refcounted entries, then frees the array.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
struct BSResourceEntryRecord;

namespace {
// Struct_14042a910_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a910_owner {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14042a910_owner) == 0x18, "Struct_14042a910_owner layout");
}

// Opaque_14042a910_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042a910_ptr;

namespace {
// Struct_14042a910_element: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a910_element {
    unsigned char _pad_0[0x20];
    long long refObject;                    // 20  src: GUESS (low)
    long long triData;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a910_element) == 0x30, "Struct_14042a910_element layout");
}

namespace {
// Struct_14042a910_refObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a910_refObject {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042a910_refObject) == 0x18, "Struct_14042a910_refObject layout");
}

extern "C" void EmptyFunction_2ede0(void*, void*);  // 14042ede0
extern "C" void BSFaceGenDB_TRI_TriData_Release(BSResourceEntryRecord* p);  // 14042f0b0
extern "C" void sub_14042c7b0(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14042a910(clib::BSTScatterTable* owner /* src: GUESS (medium) base pointer of the object, kept as byte base for offsets */) {
    long long* pairs = (long long*)owner->entries;  // src: GUESS (high) array of 16-byte (ptr, flag) pairs
    int slotCount;  // src: GUESS (medium) number of pair slots
    long long* arrayStart;  // src: GUESS (medium) array start saved before teardown
    if (pairs) {
        slotCount = owner->capacity;
        arrayStart = (long long*)owner->entries;
        if (slotCount) {
            do {
                --slotCount;
                if (pairs[1]) {
                    Struct_14042a910_element* element = (Struct_14042a910_element*)*pairs;  // src: GUESS (medium) stored element pointer
                    if (element) {
                        BSFaceGenDB_TRI_TriData_Release((BSResourceEntryRecord*)element->triData);
                        Struct_14042a910_refObject* refObject = (Struct_14042a910_refObject*)element->refObject;  // src: GUESS (medium) refcounted object
                        if (refObject) {
                            long refCount = refObject->refCount;  // src: GUESS (medium) refcount field
                            long expected;  // src: GUESS (low) previous refcount value for CAS
                            long desired;  // src: GUESS (low) decremented refcount value for CAS
                            do {
                                expected = refCount;
                                desired = refCount - 0x1000;
                                refCount = _InterlockedCompareExchange((volatile long*)&refObject->refCount, desired, expected);
                            } while (refCount != expected);
                            // Release the object when the low refcount bits reach zero.
                            if ((desired & 0xFFFFF000) == 0)
                                ((PolymorphicObject*)refObject)->DeletingDtor(1);
                        }
                        operator_delete_sized(element, 0x30);
                    }
                    pairs[1] = 0;
                }
                pairs += 2;
            } while (slotCount);
            pairs = (long long*)owner->entries;
            slotCount = owner->capacity;
        }
    } else {
        owner->capacity = 0;
        slotCount = 0;
    }
    arrayStart = pairs;
    owner->free = slotCount;
    owner->good = slotCount;
    if (pairs) {
        if (slotCount) {
            long long* cursor = pairs + 1;  // src: GUESS (medium) walks flag slots
            do {
                --slotCount;
                if (*cursor) {
                    Opaque_14042a910_ptr* ptr = (Opaque_14042a910_ptr*)cursor[-1];  // src: GUESS (medium) element pointer to release
                    EmptyFunction_2ede0(ptr, &ptr);
                    *cursor = 0;
                }
                cursor += 2;
            } while (slotCount);
            arrayStart = (long long*)owner->entries;
        }
        sub_14042c7b0(arrayStart);
        owner->entries = 0;
    }
    owner->capacity = 0;
    ((Struct_14042a910_owner*)owner)->unk10 = 0;
}
