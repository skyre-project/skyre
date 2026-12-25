// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (walks 0x18-stride entries at self+0x20, runs callback, decrements refcounts, optionally frees the ar)
// Releases refcounted entries at self+0x20 (count at +4), optionally frees the block via MM, updates count fields.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ca390_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ca390_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409ca390_entry) == 0x18, "Struct_1409ca390_entry layout");
}

namespace {
// Struct_1409ca390_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca390_block {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409ca390_block) == 0x18, "Struct_1409ca390_block layout");
}

namespace {
// Struct_1409ca390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ca390_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1409ca390_self) == 0x28, "Struct_1409ca390_self layout");
}

extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_1409ca390(Struct_1409ca390_self* self /* src: GUESS (medium) */, __int64 (*releaseEntry)(__int64, __int64) /* src: GUESS (medium) */, bool freeBlock /* src: GUESS (medium) */) {
    __int64 ret = 0;  // src: GUESS (medium) return value of last release callback
    Struct_1409ca390_entry* entry = (Struct_1409ca390_entry*)self->unk20;  // src: GUESS (medium) entry array base
    unsigned int remaining;  // src: GUESS (medium) entries left to visit
    if (!entry) {
        // No entry array: reset both count fields and bail out.
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
        return ret;  // src: GUESS (low)
    }
    remaining = self->unk04;
    if (remaining) {
        do {
            --remaining;
            if (entry->unk10) {
                ret = releaseEntry((__int64)entry, (__int64)&entry->unk08);
                volatile long* refCount = *(volatile long**)&entry->unk08;  // src: GUESS (medium) refcounted control block
                entry->unk10 = 0;
                if (refCount) {
                    ret = (unsigned int)_InterlockedExchangeAdd(refCount, -1);
                    // Last reference dropped: destroy the payload and free the control block.
                    if ((int)ret == 1) {
                        BSTArray_dtor_cac50((void*)(refCount + 2));
                        operator_delete_sized((void*)refCount, 0x20);
                    }
                }
            }
            ++entry;
        } while (remaining);
        remaining = self->unk04;
    }
    if (freeBlock) {
        Struct_1409ca390_block* block = (Struct_1409ca390_block*)self->unk20;  // src: GUESS (medium) block to free
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        self->unk04 = 0;
        remaining = 0;
        self->unk20 = 0;
    }
    self->unk08 = remaining;
    self->unk0C = remaining;
    return ret;  // src: GUESS (low)
}
