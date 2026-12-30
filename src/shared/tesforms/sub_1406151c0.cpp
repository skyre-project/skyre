// name: BSTHashMap::ClearAndVisit  // src: GUESS (confidence: low) (walks 16-byte entries, visits live ones with key at +4, nulls value, optionally frees array)
// Walks the entry array at self+0x20 (count at +4), calls a2 on live entries, optionally releases the array under a lock, and writes the count back to +8/+0xC.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406151c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406151c0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406151c0_entry_2) == 0x8, "Struct_1406151c0_entry_2 layout");
}

namespace {
// Struct_1406151c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406151c0_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406151c0_entry) == 0x10, "Struct_1406151c0_entry layout");
}

namespace {
// Struct_1406151c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406151c0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406151c0_self) == 0x8, "Struct_1406151c0_self layout");
}

// Opaque_1406151c0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406151c0_arr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1406151c0(clib::BSTScatterTableBody* self, long long (*visit /* src: GUESS (medium) */)(char*, char*), bool releaseArray /* src: GUESS (medium) */) {
    long long lastResult;  // src: GUESS (low)
    Struct_1406151c0_entry* entry = (Struct_1406151c0_entry*)self->entries;  // src: GUESS (high)
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    lastResult = visit((char*)entry, (char*)((Struct_1406151c0_entry_2*)entry)->unk04);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (releaseArray) {
            // Entry array is freed under a one-time init guard.
            Opaque_1406151c0_arr* arr = (Opaque_1406151c0_arr*)self->entries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            self->capacity = 0;
            count = 0;
            self->entries = 0;
        }
        self->free = count;
        self->good = count;
    } else {
        *(long long*)((Struct_1406151c0_self*)self)->capacity = 0;
        self->good = 0;
    }
    return lastResult;  // src: GUESS (low)
}
