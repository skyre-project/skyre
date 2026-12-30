// name: ScriptEntryArray::ClearEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries, releases refcounted ptr at +0x8, optionally frees backing block, resets cou)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eb710_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb710_entry {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb710_entry) == 0x18, "Struct_1409eb710_entry layout");
}

namespace {
// Struct_1409eb710_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb710_refCounted {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eb710_refCounted) == 0x48, "Struct_1409eb710_refCounted layout");
}

namespace {
// Struct_1409eb710_backing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb710_backing {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb710_backing) == 0x18, "Struct_1409eb710_backing layout");
}

namespace {
// Struct_1409eb710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb710_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int goodIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* backing;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb710_self) == 0x28, "Struct_1409eb710_self layout");
}
// sub_1409eb710: release entry array (refcounted entries), optional MM free of backing block, reset count/cap fields.
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTHashMap_dtor_9c8f0(void* p /* src: GUESS (medium) */);  // 14029c8f0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" __int64 sub_1409eb710(Struct_1409eb710_self* self, __int64 (*releaseEntry)(__int64, __int64) /* src: GUESS (medium) */, bool freeBacking /* src: GUESS (medium) */) {
    __int64 result = 0;  // src: GUESS (medium) (return value, last release result)
    Struct_1409eb710_entry* entry = (Struct_1409eb710_entry*)self->backing;  // src: GUESS (medium)
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    result = releaseEntry((__int64)entry, (__int64)&entry->item);
                    volatile Struct_1409eb710_refCounted* refCounted = (Struct_1409eb710_refCounted*)*(volatile long**)&entry->item;  // src: GUESS (medium)
                    entry->next = 0;
                    if (refCounted) {
                        // refcount drop; the last release frees the object (MemoryManager::Deallocate path below)
                        result = (unsigned int)_InterlockedExchangeAdd(&refCounted->refCount, -1);
                        if ((int)result == 1) {
                            BSTHashMap_dtor_9c8f0((char*)&refCounted->unk40);
                            BSTHashMap_dtor_9c8f0((char*)&refCounted->unk10);
                            operator_delete_sized((void*)refCounted, 0x68);
                        }
                    }
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (freeBacking) {
            Struct_1409eb710_backing* backing = (Struct_1409eb710_backing*)self->backing;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate of the entry block (sub_140cde6a0)
            MemoryManager_Instance_cbuffer.Deallocate(backing, false);
            self->capacity = 0;
            count = 0;
            self->backing = 0;
        }
        self->freeCount = count;
        self->goodIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->goodIndex = 0;
    }
    return result;
}
