// name: BSTHashMap::VisitAndClear  // src: GUESS (confidence: medium) (visits live 0x18-byte entries via callback, clears flags, releases refcounted values, optionally fre)
// sub_140199a40 -- visit each live 0x18-byte entry of the array at self+0x20 (count at +4) with callback fn(&key, &value),
// clear each entry's flag at +0x10, release the value object (interlocked refcount at +8, destructor slot 0 when it hits 1).
// When freeArr is set, free the array through the MM singleton and reset it. Writes the final count to +8 and +0xc.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"

namespace {
// Struct_140199a40_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140199a40_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140199a40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140199a40_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140199a40_self) == 0x8, "Struct_140199a40_self layout");
}

namespace {
struct Struct_140199a40_value;
}

namespace {
// Struct_140199a40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140199a40_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140199a40_value* mappedItem;      // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140199a40_entry) == 0x18, "Struct_140199a40_entry layout");
}

extern "C" void sub_140199a40(clib::BSTScatterTableBody* self, void* visitor /* src: GUESS (medium) */, bool freeArray /* src: GUESS (high) */, u64 ignoredKey /* src: GUESS (medium) */) {
    (void)ignoredKey;
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    if (entries == nullptr) {
        *(unsigned long long*)((Struct_140199a40_self*)self)->capacityAndFree = 0;
        self->good = 0;
        return;
    }
    unsigned int count = self->capacity;  // src: GUESS (medium)
    unsigned int finalCount = 0;  // src: GUESS (medium)
    if (count != 0) {
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high)
            Struct_140199a40_entry* entry = &((Struct_140199a40_entry*)entries)[(unsigned long long)i];  // src: GUESS (medium)
            if (entry->next != 0) {
                unsigned int key = entry->key;  // src: GUESS (medium)
                ((void (*)(unsigned int*, void*))visitor)(&key, &entry->mappedItem);
                char* value = (char*)entry->mappedItem;  // src: GUESS (medium)
                entry->next = 0;
                if (value != nullptr) {
                    // interlocked release of the refcount at +8; last reference runs the destructor
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140199a40_unk08*)value)->refCount[0], -1) == 1) {
                        ((PolymorphicObject*)value)->DeletingDtor(1);
                    }
                }
            }
        }
        finalCount = self->capacity;
    }
    if (freeArray) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(entries, 0);
        self->capacity = 0;
        self->entries = 0;
        finalCount = 0;
    }
    self->free = finalCount;
    self->good = finalCount;
}
