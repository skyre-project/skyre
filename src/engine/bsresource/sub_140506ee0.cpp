// name: BSResource::EntryArray::Clear  // src: GUESS (confidence: medium) (releases owners at +0x28 entries, frees array via DeallocateWithMode, resets count fields)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
// Tears down the 16-byte entry array at +0x28 (count +0xC): releases owners, frees entries, resets counters.
#include <windows.h>

namespace {
// Struct_140506ee0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506ee0_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140506ee0_self) == 0x18, "Struct_140506ee0_self layout");
}

// Opaque_140506e30_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506e30_obj;

namespace {
// Struct_140506ee0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506ee0_owner {
    unsigned char _pad_0[0x20];
    void* heldRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506ee0_owner) == 0x28, "Struct_140506ee0_owner layout");
}

namespace {
// Struct_140506ee0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506ee0_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140506ee0_refObj) == 0x18, "Struct_140506ee0_refObj layout");
}

extern "C" void sub_140507bc0(void* p);
extern "C" void EmptyFunction_09810(long long, void*);  // 140509810
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140506ee0(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    long long* entries = (long long*)self->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    long long* arrayBase;  // src: GUESS (medium)
    if (entries) {
        count = self->capacity;
        arrayBase = entries;
        if (count) {
            do {
                --count;
                if (entries[1]) {
                    Struct_140506ee0_owner* owner = (Struct_140506ee0_owner*)*entries;  // src: GUESS (medium)
                    if (owner) {
                        Struct_140506ee0_refObj* refObj = (Struct_140506ee0_refObj*)owner->heldRef;  // src: GUESS (medium)
                        if (refObj) {
                            long observed = refObj->refCount;  // src: GUESS (medium)
                            long expected, desired;  // src: GUESS (medium)
                            do {
                                expected = observed;
                                desired = observed - 0x1000;
                                observed = _InterlockedCompareExchange((volatile long*)&refObj->refCount, desired, expected);
                            } while (observed != expected);
                            // Last reference released: run the object's destructor.
                            if (((unsigned)desired & 0xFFFFF000u) == 0)
                                ((PolymorphicObject*)refObj)->DeletingDtor(1);
                        }
                        operator_delete_sized(owner, 0x30);
                    }
                    entries[1] = 0;
                }
                entries += 2;
            } while (count);
            entries = (long long*)self->entries;
            count = self->capacity;
        } else {
            count = 0;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    arrayBase = entries;
    self->free = count;
    self->good = count;
    if (entries) {
        if (count) {
            long long* slot = entries + 1;  // src: GUESS (medium)
            do {
                --count;
                if (*slot) {
                    long long ownerRef = slot[-1];  // src: GUESS (medium)
                    ((void (*)(long long, long long*))&EmptyFunction_09810)(ownerRef, &ownerRef);
                    *slot = 0;
                }
                slot += 2;
            } while (count);
            arrayBase = (long long*)self->entries;
        }
        sub_140507bc0(arrayBase);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_140506ee0_self*)self)->unk10 = 0;
}
