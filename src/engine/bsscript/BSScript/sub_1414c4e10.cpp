// name: BSTHashMap::ClearEntries  // src: GUESS (confidence: medium) (iterates 0x20-byte entries calling destroyFn, zeroes counts, optionally frees the buffer via MemoryM)
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c4e10_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414c4e10_entry_b {
    int typeTag;                          // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_1414c4e10_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414c4e10_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_1414c4e10_entry) == 0x20, "Struct_1414c4e10_entry layout");
}

namespace {
// Struct_1414c4e10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4e10_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c4e10_self) == 0x8, "Struct_1414c4e10_self layout");
}

// Opaque_1414c4e10_oldBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c4e10_oldBuf;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Destroys every live entry (key at +0, value slot at +8) and optionally frees the backing buffer.
extern "C" void sub_1414c4e10(clib::BSTScatterTableBody* self /* src: GUESS (medium) */,
                              void (*destroyFn)(void*, void*) /* src: GUESS (medium) */,
                              bool freeBuffer /* src: GUESS (high) */) {
    char* data = (char*)self->entries;  // src: GUESS (medium) entry array base
    int count;  // src: GUESS (medium) live entry count
    if (data) {
        count = self->capacity;
        if (count) {
            Struct_1414c4e10_entry* entry = (Struct_1414c4e10_entry*)(data + 0x10);  // src: GUESS (low) cursor into entry array
            do {
                --count;
                if (entry->next) {
                    destroyFn(data, (char*)entry - 8);
                    entry->next = 0;
                    // refcount-style value: when the key is 1, release the stored pointer
                    if (((Struct_1414c4e10_entry_b*)entry)[-1].typeTag == 1) {
                        *(unsigned long long*)entry &= ~1ULL;
                        BSScript_Object_ReleaseHeld(entry);
                    }
                }
                data += 0x20;
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (freeBuffer) {
            Opaque_1414c4e10_oldBuf* oldBuf = (Opaque_1414c4e10_oldBuf*)self->entries;  // src: GUESS (medium) buffer to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
            self->capacity = 0;
            count = 0;
            self->entries = 0;
        }
        self->free = count;
        self->good = count;
    } else {
        *(long long*)((Struct_1414c4e10_self*)self)->capacity = 0;
        self->good = 0;
    }
}
