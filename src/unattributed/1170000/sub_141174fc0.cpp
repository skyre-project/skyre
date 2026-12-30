// name: BSTPairTable::Clear  // src: GUESS (confidence: low) (releases refcounted entries, frees 0x30-byte slots, then frees the table at self+0x28 and resets cou)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_141174fc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174fc0_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141174fc0_self) == 0x18, "Struct_141174fc0_self layout");
}

namespace {
// Struct_141174fc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174fc0_entry {
    unsigned char _pad_0[0x20];
    void* refObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141174fc0_entry) == 0x28, "Struct_141174fc0_entry layout");
}

namespace {
// Struct_141174fc0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141174fc0_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141174fc0_refObj) == 0x18, "Struct_141174fc0_refObj layout");
}
// Tears down a pointer-pair table at self+0x28 (release refcounted objects, free slots, free table, reset counters).
extern "C" void EmptyFunction_77110();  // 141177110
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void MemoryManager_DeallocateTagged_75f80(void*);  // 141175f80

extern "C" void sub_141174fc0(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    long long* table = (long long*)self->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (table) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (table[1]) {
                    Struct_141174fc0_entry* entry = (Struct_141174fc0_entry*)table[0];  // src: GUESS (medium)
                    if (entry) {
                        Struct_141174fc0_refObj* refObj = (Struct_141174fc0_refObj*)entry->refObject;  // src: GUESS (medium)
                        if (refObj) {
                            long refCount = refObj->refCount;  // src: GUESS (medium)
                            long expected, desired;  // src: GUESS (low)
                            do {
                                expected = refCount;
                                desired = refCount - 0x1000;
                                refCount = _InterlockedCompareExchange((volatile long*)&refObj->refCount, desired, expected);
                            } while (refCount != expected);
                            // Last reference released: run the object's release slot.
                            if ((desired & 0xFFFFF000) == 0)
                                ((PolymorphicObject*)refObj)->DeletingDtor(1);
                        }
                        operator_delete_sized(entry, 0x30u);
                    }
                    table[1] = 0;
                }
                table += 2;
            } while (count);
            table = (long long*)self->entries;
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->free = count;
    self->good = count;
    if (table) {
        if (count) {
            long long* cursor = table + 1;  // src: GUESS (medium)
            do {
                --count;
                if (*cursor) {
                    long long handle = cursor[-1];  // src: GUESS (medium)
                    ((void (*)(long long, long long*))EmptyFunction_77110)(handle, &handle);
                    *cursor = 0;
                }
                cursor += 2;
            } while (count);
            table = (long long*)self->entries;
        }
        // Frees the table buffer (MemoryManager_DeallocateTagged).
        MemoryManager_DeallocateTagged_75f80(table);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_141174fc0_self*)self)->unk10 = 0;
}
