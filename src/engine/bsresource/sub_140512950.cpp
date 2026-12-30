// name: BSResource::ResourceList::Clear  // src: GUESS (confidence: low) (frees a pair-entry array at +0x28, releases refcounted holders, resets counts at +0xC/+0x10/+0x14)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140512950_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140512950_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140512950_self) == 0x18, "Struct_140512950_self layout");
}

namespace {
// Struct_140512950_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512950_entry {
    unsigned char _pad_0[0x20];
    void* refHolder;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140512950_entry) == 0x28, "Struct_140512950_entry layout");
}

namespace {
// Struct_140512950_refHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512950_refHolder {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140512950_refHolder) == 0x18, "Struct_140512950_refHolder layout");
}
// sub_140512950: release/clear the entry array at this+0x28 (count +0xC), reset counters at +0x10/+0x14.
extern "C" void EmptyFunction_14c90(long long, void*);  // 140514c90
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSResource_Deallocate_136a0(void* p);  // 1405136a0

extern "C" void sub_140512950(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    long long* entries = (long long*)self->entries;  // src: GUESS (medium) entry pair array
    int count;  // src: GUESS (medium) entry count
    if (entries) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (entries[1]) {
                    Struct_140512950_entry* entry = (Struct_140512950_entry*)entries[0];  // src: GUESS (medium) entry object
                    if (entry) {
                        Struct_140512950_refHolder* refHolder = (Struct_140512950_refHolder*)entry->refHolder;  // src: GUESS (low) refcounted holder
                        if (refHolder) {
                            long refCount = refHolder->refCount;  // src: GUESS (medium) packed refcount
                            long expected, desired;  // src: GUESS (medium) CAS loop values
                            do {
                                expected = refCount;
                                desired = refCount - 0x1000;  // drop one reference (high 20 bits)
                                refCount = _InterlockedCompareExchange((volatile long*)&refHolder->refCount, desired, expected);
                            } while (refCount != expected);
                            // Last reference dropped: call the object's release slot.
                            if ((desired & 0xFFFFF000) == 0)
                                ((PolymorphicObject*)refHolder)->DeletingDtor(1);
                        }
                        ((void (*)(void*, unsigned long long))operator_delete_sized)((char*)entry, 0x30);
                    }
                    entries[1] = 0;
                }
                entries += 2;
            } while (count);
            entries = (long long*)self->entries;
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->free = count;
    self->good = count;
    if (entries) {
        if (count) {
            long long* pairCursor = entries + 1;  // src: GUESS (medium) second slot of each pair
            do {
                --count;
                if (*pairCursor) {
                    long long handle = pairCursor[-1];  // src: GUESS (medium) handle from first slot
                    EmptyFunction_14c90(handle, &handle);
                    *pairCursor = 0;
                }
                pairCursor += 2;
            } while (count);
        }
        BSResource_Deallocate_136a0(self->entries);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_140512950_self*)self)->unk10 = 0;
}
