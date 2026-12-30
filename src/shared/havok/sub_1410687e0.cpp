// name: ReleaseSlotArray  // src: GUESS (confidence: medium) (releases each 0x40-stride slot's callback and refcounted handle, then optionally frees the block via)
// Releases a 0x40-stride slot array (callback + refcounted handle per slot), optionally freeing the block.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410687e0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410687e0_slot {
    unsigned char _pad_0[0x8];
    void* reference;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    long long next;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410687e0_slot) == 0x40, "Struct_1410687e0_slot layout");
}

namespace {
// Struct_1410687e0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410687e0_block {
    unsigned char _pad_0[0x8];
    void* reference;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    long long next;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410687e0_block) == 0x40, "Struct_1410687e0_block layout");
}

namespace {
// Struct_1410687e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410687e0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410687e0_self) == 0x28, "Struct_1410687e0_self layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1410687e0(Struct_1410687e0_self* self /* src: GUESS (low) */, void (*releaseFn)(void*, void*) /* src: GUESS (medium) */, bool freeBlock /* src: GUESS (medium) */) {
    Struct_1410687e0_slot* slot = (Struct_1410687e0_slot*)self->entries;  // src: GUESS (medium) slot array base
    if (slot) {
        int count = self->capacity;  // src: GUESS (medium) slot count
        if (count) {
            do {
                --count;
                if (slot->next) {
                    releaseFn(slot, &slot->reference);
                    slot->next = 0;
                    NiRefObject* handle = (NiRefObject*)*(volatile char**)&slot->reference;  // src: GUESS (medium) refcounted handle
                    if (handle) {
                        // Drop the refcount; the last reference destroys the object via its vtable.
                        if (_InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1) == 1)
                            handle->DeleteThis();
                    }
                }
                ++slot;
            } while (count);
            count = self->capacity;
        }
        if (freeBlock) {
            Struct_1410687e0_block* block = (Struct_1410687e0_block*)self->entries;  // src: GUESS (medium) block to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(block, false);
            self->capacity = 0;
            self->entries = 0;
            count = 0;
        }
        self->freeCount = count;
        self->lastFreeIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->lastFreeIndex = 0;
    }
}
