// name: BSScript_ClearEntryArray  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing refcounted objects, frees array via ScrapHeap::Deallocate, re)
// sub_1414ae380: release-and-clear loop over the 0x18-byte entry array at this+0x20, then reset the header.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414ae380_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ae380_entry {
    unsigned char _pad_0[0x8];
    void* typeInfo;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae380_entry) == 0x18, "Struct_1414ae380_entry layout");
}

namespace {
// Struct_1414ae380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ae380_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae380_self) == 0x28, "Struct_1414ae380_self layout");
}

#include "types/_nested.h"
struct BSScript__ObjectTypeInfo;
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void EmptyFunction_aeac0(void*, void*);  // 1414aeac0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1414ae380(Struct_1414ae380_self* self /* src: GUESS (high) */) {
    Struct_1414ae380_entry* entry = (Struct_1414ae380_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_aeac0(entry, &entry->typeInfo);
                    entry->next = 0;
                    volatile long* refCount = *(volatile long**)&entry->typeInfo;  // src: GUESS (medium)
                    if (refCount) {
                        // last reference releases the object, then its storage is freed
                        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
                            ((void (*)(char*, unsigned))operator_delete_sized)((char*)refCount, 0x38);
                        }
                    }
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1414ae380_entry*)self->entries;
        }
        // ScrapHeap::Deallocate: frees the entry array back to its heap
        ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, entry);
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->unk0C = 0;
    }
}
