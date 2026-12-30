// name: ReleaseEntryTable  // src: GUESS (confidence: low) (walks 16-byte entries at +0x28, releases refcounted owners, frees the table, zeroes counts at +0xC/+)
// Teardown of a pointer table at +0x28 (16-byte entries, refcounted objects, then free array).
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140bc64f0_entryTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc64f0_entryTable {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc64f0_entryTable) == 0x10, "Struct_140bc64f0_entryTable layout");
}

namespace {
// Struct_140bc64f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc64f0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bc64f0_self) == 0x18, "Struct_140bc64f0_self layout");
}

// Opaque_140bc64f0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc64f0_ptr;

namespace {
// Struct_140bc64f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc64f0_owner {
    unsigned char _pad_0[0x20];
    void* resource;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc64f0_owner) == 0x28, "Struct_140bc64f0_owner layout");
}

namespace {
// Struct_140bc64f0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc64f0_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refState;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc64f0_refObj) == 0x18, "Struct_140bc64f0_refObj layout");
}

extern "C" void BSResource_FreeTagged_c77d0(void* p);  // 140bc77d0
extern "C" void BSTScatterTableKernel_NoOpFunctor_c85f0();  // 140bc85f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140bc64f0(clib::BSTScatterTable* self /* src: GUESS (high) */) {
    Struct_140bc64f0_entryTable* entryTable = (Struct_140bc64f0_entryTable*)self->entries;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)
    char* tableBase;  // src: GUESS (medium)
    if (entryTable) {
        remaining = self->capacity;
        tableBase = (char*)self->entries;
        if (!remaining)
            goto LABEL_16;
        do {
            --remaining;
            if (entryTable->next) {
                Struct_140bc64f0_owner* owner = (Struct_140bc64f0_owner*)*(char**)entryTable;  // src: GUESS (medium)
                if (owner) {
                    Struct_140bc64f0_refObj* refObj = (Struct_140bc64f0_refObj*)owner->resource;  // src: GUESS (medium)
                    if (refObj) {
                        // Drop one reference; release the object when the count reaches zero.
                        long observed = refObj->refState;  // src: GUESS (medium)
                        long expected;  // src: GUESS (medium)
                        long desired;  // src: GUESS (medium)
                        do {
                            expected = observed;
                            desired = observed - 0x1000;
                            observed = _InterlockedCompareExchange((volatile long*)&refObj->refState, desired, expected);
                        } while (observed != expected);
                        if ((desired & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                    operator_delete_sized(owner, 0x30);
                }
                entryTable->next = 0;
            }
            ++entryTable;
        } while (remaining);
        entryTable = (Struct_140bc64f0_entryTable*)self->entries;
        remaining = self->capacity;
    } else {
        self->capacity = 0;
        remaining = 0;
    }
    tableBase = (char*)entryTable;
LABEL_16:
    self->free = remaining;
    self->good = remaining;
    if (entryTable) {
        if (remaining) {
            char* slot = (char*)&entryTable->next;  // src: GUESS (medium)
            do {
                --remaining;
                if (*(void**)slot) {
                    Opaque_140bc64f0_ptr* ptr = (Opaque_140bc64f0_ptr*)*(void**)(slot - 8);  // src: GUESS (medium)
                    ((void (*)(void*, void*))BSTScatterTableKernel_NoOpFunctor_c85f0)(ptr, &ptr);
                    *(void**)slot = 0;
                }
                slot += 0x10;
            } while (remaining);
            tableBase = (char*)self->entries;
        }
        BSResource_FreeTagged_c77d0(tableBase);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_140bc64f0_self*)self)->unk10 = 0;
}
