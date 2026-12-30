// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (calls plain callback per live entry, releases the key object, optionally frees buffer; attachObjMap of BGSMultiTechniqueAttach)
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f7340_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7340_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char storedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7340_entry_2) == 0x10, "Struct_1401f7340_entry_2 layout");
}

namespace {
// Struct_1401f7340_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7340_handle {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7340_handle) == 0x10, "Struct_1401f7340_handle layout");
}

namespace {
// Struct_1401f7340_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7340_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7340_entry) == 0x18, "Struct_1401f7340_entry layout");
}

namespace {
// Struct_1401f7340_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7340_buffer {
    void* handle;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7340_buffer) == 0x18, "Struct_1401f7340_buffer layout");
}

namespace {
// Struct_1401f7340_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7340_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int lastFreeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f7340_self) == 0x28, "Struct_1401f7340_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Releases/clears a 0x18-stride entry array owned by self (+4 count, +0x20 array), optionally freeing the array.
extern "C" long long sub_1401f7340(Struct_1401f7340_self* self /* src: GUESS (medium) */,
                                   long long (*onEntry)(long long, long long) /* src: GUESS (low) */,
                                   bool freeBuffer /* src: GUESS (medium) */) {
    long long retval = 0;  // src: GUESS (low)
    Struct_1401f7340_entry* entry = (Struct_1401f7340_entry*)self->buffer;  // src: GUESS (medium)
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                // Only entries with a non-zero payload slot at +0x10 are live.
                if (entry->next) {
                    retval = onEntry((long long)entry, (long long)((Struct_1401f7340_entry_2*)entry)->storedValue);
                    entry->next = 0;
                    Struct_1401f7340_handle* handle = (Struct_1401f7340_handle*)*(char**)entry;  // src: GUESS (low)
                    if (handle) {
                        // Drop one reference; destroy the handle when the count hits zero.
                        retval = (unsigned)_InterlockedExchangeAdd((volatile long*)&handle->refCount, -1);
                        if ((int)retval == 1)
                            retval = ((long long (*)(char*))(*(const NiRefObject_vtbl**)handle)->DeleteThis)((char*)handle);
                    }
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (freeBuffer) {
            // Free the entry array itself and reset the header fields.
            Struct_1401f7340_buffer* buffer = (Struct_1401f7340_buffer*)self->buffer;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
            self->capacity = 0;
            self->buffer = 0;
            count = 0;
        }
        self->freeCount = count;
        self->lastFreeIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->lastFreeIndex = 0;
    }
    return retval;  // src: GUESS (low)
}
