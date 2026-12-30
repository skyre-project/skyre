// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys each used entry, frees the array on request and resets the counts; used on the manager's movingSounds)
// sub_140cd1a50: release refcounted entries (0x18-byte stride) in a1's array; optionally free the array under a lock.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd1a50_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1a50_refCounted {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1a50_refCounted) == 0x10, "Struct_140cd1a50_refCounted layout");
}

namespace {
// Struct_140cd1a50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd1a50_entry {
    unsigned char _pad_0[0x8];
    char* refTarget;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1a50_entry) == 0x18, "Struct_140cd1a50_entry layout");
}

namespace {
// Struct_140cd1a50_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1a50_arr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140cd1a50_arr) == 0x18, "Struct_140cd1a50_arr layout");
}

namespace {
// Struct_140cd1a50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_140cd1a50_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04
    int freeCount;                          // 08  src: GUESS (medium)
    int good;                          // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20
};
static_assert(sizeof(Struct_140cd1a50_table) == 0x28, "Struct_140cd1a50_table layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_140cd1a50(Struct_140cd1a50_table* table /* src: GUESS (medium) */, __int64 (*releaseEntry)(__int64, __int64) /* src: GUESS (medium) */, bool freeArray /* src: GUESS (medium) */) {
    __int64 ret;  // src: GUESS (low)
    Struct_140cd1a50_entry* entry = (Struct_140cd1a50_entry*)table->entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = table->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // entries with a live payload at +0x10: run the callback, clear it, drop the +8 reference
                if (entry->next) {
                    ret = releaseEntry((__int64)entry, (__int64)&entry->refTarget);
                    entry->next = 0;
                    Struct_140cd1a50_refCounted* refCounted = (Struct_140cd1a50_refCounted*)entry->refTarget;  // src: GUESS (medium)
                    if (refCounted) {
                        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1);
                        if ((int)ret == 1)
                            ret = ((long long (*)(char*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)((char*)refCounted);  // class: GUESS (confidence: high) (read, not recorded)
                    }
                }
                ++entry;
            } while (remaining);
            remaining = table->capacity;
        }
        if (freeArray) {
            Struct_140cd1a50_arr* arr = (Struct_140cd1a50_arr*)table->entries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                try {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                } catch (...) { throw; }
            try {
                MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            } catch (...) { throw; }
            table->capacity = 0;
            table->entries = 0;
            remaining = 0;
        }
        table->freeCount = remaining;
        table->good = remaining;
    } else {
        *(unsigned long long*)&table->capacity = 0;
        table->good = 0;
    }
    return ret;  // src: GUESS (low)
}
