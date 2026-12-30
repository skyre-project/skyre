// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates via MemoryManager, rehashes entries, frees old block; sole calle)
// sub_1401c8d20 -- BSTScatterTable<key,value,24-byte entries> grow/rehash (EditorID map): new capacity = 2*old (8 when empty);
// allocate 0x18*cap from the MemoryManager, mark every slot free (next = 0), reset capacity/free/cursor, re-insert every
// occupied old entry (colliding entries chain; a displaced non-home entry moves to a free slot), then free the old block.
// The entry-copy paths keep retail's null-destination check (errno = EINVAL + invalid-parameter handler).
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdlib.h>
#include <errno.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_1401c8d20_homeSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 13 accesses, class not known)
struct Struct_1401c8d20_homeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c8d20_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401c8d20_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c8d20_freeSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_1401c8d20_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c8d20_prevInChain: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401c8d20_prevInChain {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c8d20_chainNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401c8d20_chainNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0

extern "C" void* sub_1401c8d20(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (high)
    u64* oldEntries = (u64*)self->entries;  // src: GUESS (high)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (high)
    if (!oldCapacity) newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    u64* newEntries = (u64*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCapacity, 0, 0);  // src: GUESS (high)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries && newCapacity) {
        newEntries += 2;
        do {
            *newEntries = 0;
            newEntries += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (!oldEntries) return newEntries;
    u64* srcEntry = oldEntries;  // src: GUESS (medium)
    for (; oldCapacity; srcEntry += 3) {
        --oldCapacity;
        if (!((Struct_Holder_cap_el*)srcEntry)->unk10) continue;
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, srcEntry[0]);
        u64* entries = (u64*)self->entries;  // src: GUESS (medium)
        if (!entries) continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (medium)
        u64* homeSlot = entries + 3ull * (hash & mask);  // src: GUESS (medium)
        if (!((Struct_1401c8d20_homeSlot*)homeSlot)->next) {
            homeSlot[0] = srcEntry[0];
            ((Struct_1401c8d20_homeSlot*)homeSlot)->unk08 = ((Struct_Holder_cap_el*)srcEntry)->unk08;
            ((Struct_1401c8d20_homeSlot*)homeSlot)->next = ((Struct_Holder_cap_el*)srcEntry)->unk10;
            ((Struct_1401c8d20_homeSlot*)homeSlot)->next = (u64)self->sentinel;
            --self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (medium)
        u64* freeSlot = 0;  // src: GUESS (medium)
        if (freeCount) {
            unsigned cursor = self->good;  // src: GUESS (medium)
            do {
                cursor = mask & (cursor - 1);
                self->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (low)
                if (((Struct_1401c8d20_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            self->free = freeCount - 1;
        }
        unsigned occupantHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&occupantHash, homeSlot[0]);
        u64* occupantHome = entries + 3ull * (occupantHash & (self->capacity - 1));  // src: GUESS (medium)
        if (homeSlot == occupantHome) {
            if (freeSlot) {
                freeSlot[0] = srcEntry[0];
                ((Struct_1401c8d20_freeSlot*)freeSlot)->unk08 = ((Struct_Holder_cap_el*)srcEntry)->unk08;
                ((Struct_1401c8d20_freeSlot*)freeSlot)->next = ((Struct_Holder_cap_el*)srcEntry)->unk10;
                ((Struct_1401c8d20_freeSlot*)freeSlot)->next = ((Struct_1401c8d20_homeSlot*)homeSlot)->next;
                ((Struct_1401c8d20_homeSlot*)homeSlot)->next = (u64)freeSlot;
            } else {
                *_errno() = EINVAL;
                _invalid_parameter_noinfo();
                ((Struct_1401c8d20_freeSlot*)freeSlot)->next = ((Struct_1401c8d20_homeSlot*)homeSlot)->next;
                ((Struct_1401c8d20_homeSlot*)homeSlot)->next = (u64)freeSlot;
            }
        } else {
            u64* prevInChain = occupantHome;  // src: GUESS (medium)
            for (u64* chainNode = (u64*)((Struct_1401c8d20_prevInChain*)prevInChain)->next; chainNode != homeSlot; chainNode = (u64*)((Struct_1401c8d20_chainNode*)chainNode)->next) prevInChain = chainNode;  // src: GUESS (low)
            if (freeSlot) {
                freeSlot[0] = homeSlot[0];
                ((Struct_1401c8d20_freeSlot*)freeSlot)->unk08 = ((Struct_1401c8d20_homeSlot*)homeSlot)->unk08;
                ((Struct_1401c8d20_freeSlot*)freeSlot)->next = ((Struct_1401c8d20_homeSlot*)homeSlot)->next;
            } else {
                *_errno() = EINVAL;
                _invalid_parameter_noinfo();
            }
            ((Struct_1401c8d20_prevInChain*)prevInChain)->next = (u64)freeSlot;
            homeSlot[0] = srcEntry[0];
            ((Struct_1401c8d20_homeSlot*)homeSlot)->unk08 = ((Struct_Holder_cap_el*)srcEntry)->unk08;
            ((Struct_1401c8d20_homeSlot*)homeSlot)->next = ((Struct_Holder_cap_el*)srcEntry)->unk10;
            ((Struct_1401c8d20_homeSlot*)homeSlot)->next = (u64)self->sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldEntries, 0);
}
