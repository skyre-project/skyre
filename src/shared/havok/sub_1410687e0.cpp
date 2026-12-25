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
    void* unk08;  // 08
    unsigned char _pad_10[0x28];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1410687e0_slot) == 0x40, "Struct_1410687e0_slot layout");
}

namespace {
// Struct_1410687e0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410687e0_block {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x28];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1410687e0_block) == 0x40, "Struct_1410687e0_block layout");
}

namespace {
// Struct_1410687e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410687e0_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1410687e0_self) == 0x28, "Struct_1410687e0_self layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1410687e0(Struct_1410687e0_self* self /* src: GUESS (low) */, void (*releaseFn)(void*, void*) /* src: GUESS (medium) */, bool freeBlock /* src: GUESS (medium) */) {
    Struct_1410687e0_slot* slot = (Struct_1410687e0_slot*)self->unk20;  // src: GUESS (medium) slot array base
    if (slot) {
        int count = self->unk04;  // src: GUESS (medium) slot count
        if (count) {
            do {
                --count;
                if (slot->unk38) {
                    releaseFn(slot, &slot->unk08);
                    slot->unk38 = 0;
                    NiRefObject* handle = (NiRefObject*)*(volatile char**)&slot->unk08;  // src: GUESS (medium) refcounted handle
                    if (handle) {
                        // Drop the refcount; the last reference destroys the object via its vtable.
                        if (_InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1) == 1)
                            handle->DeleteThis();
                    }
                }
                ++slot;
            } while (count);
            count = self->unk04;
        }
        if (freeBlock) {
            Struct_1410687e0_block* block = (Struct_1410687e0_block*)self->unk20;  // src: GUESS (medium) block to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(block, false);
            self->unk04 = 0;
            self->unk20 = 0;
            count = 0;
        }
        self->unk08 = count;
        self->unk0C = count;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
