// name: ReleaseEntryArray  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing refcounted members, then frees the buffer via MemoryManager::)
// sub_1409b7200: release loop over 0x18-byte entries at self->[0x20] (refcount at +8), then reset header fields.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b7200_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b7200_entry {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7200_entry) == 0x18, "Struct_1409b7200_entry layout");
}

namespace {
// Struct_1409b7200_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7200_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entryTable[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7200_refCount) == 0x18, "Struct_1409b7200_refCount layout");
}

namespace {
// Struct_1409b7200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b7200_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7200_self) == 0x28, "Struct_1409b7200_self layout");
}

extern "C" void EmptyFunction_b7b10();  // 1409b7b10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100: ClearSharedEntryArray
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409b7200(Struct_1409b7200_self* self /* src: GUESS (medium) */) {
    Struct_1409b7200_entry* entry = (Struct_1409b7200_entry*)self->entries;  // src: GUESS (medium) (array base, advanced by 0x18 per entry)
    if (entry) {
        unsigned remaining = self->capacity;  // src: GUESS (medium) (entry count)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(char*, char*))EmptyFunction_b7b10)((char*)entry, (char*)&entry->mappedRef);
                    entry->next = 0;
                    volatile Struct_1409b7200_refCount* refCount = (Struct_1409b7200_refCount*)*(volatile long**)&entry->mappedRef;  // src: GUESS (high) (refcount at +8)
                    if (refCount) {
                        // last reference drops: destroy and free the shared object
                        if (_InterlockedExchangeAdd(&refCount->refCount, -1) == 1) {
                            ClearSharedEntryArray((char*)&refCount->entryTable);
                            operator_delete_sized((void*)refCount, 0x38);
                        }
                    }
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1409b7200_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
