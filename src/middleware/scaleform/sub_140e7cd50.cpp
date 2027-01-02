// name: GHashSetBase<unsigned short>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a 16-bit key into its chained place)
// sub_140e7cd50: coalesced hash table insert for 16-bit entry (24-byte slot)
#include <stdint.h>
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140e7cd50_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7cd50_base_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nextInChain;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7cd50_base_el) == 0x18, "Struct_140e7cd50_base_el layout");
}

namespace {
// Struct_140e7cd50_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7cd50_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long hashValue;           // 18  src: GUESS (medium)
    unsigned short key;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140e7cd50_freeSlot) == 0x28, "Struct_140e7cd50_freeSlot layout");
}

namespace {
// Struct_140e7cd50_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7cd50_slot {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned long long hashValue;           // 18  src: GUESS (medium)
    unsigned short key;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140e7cd50_slot) == 0x28, "Struct_140e7cd50_slot layout");
}

extern "C" void* GHashSet_UInt16_SetRawCapacity(void** self, long long heapOwner, unsigned long long count);  // 140e81ef0

extern "C" void sub_140e7cd50(void** tableSlot /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, const uint16_t* key /* src: GUESS (low) */, uint64_t hash /* src: GUESS (low) */) {
    GHashSetBase__TableType* table = (GHashSetBase__TableType*)*tableSlot;
    if (!table) {
        GHashSet_UInt16_SetRawCapacity(tableSlot, heapOwner, 8);
    } else {
        uint64_t mask = table->SizeMask;
        if (((unsigned long long)table->EntryCount) * 5 > mask * 4 + 4) {
            GHashSet_UInt16_SetRawCapacity(tableSlot, heapOwner, mask * 2 + 2);
        }
    }

    GHashSetBase__TableType* hdr = (GHashSetBase__TableType*)*tableSlot;
    uint64_t idx = hash & hdr->SizeMask;
    ++hdr->EntryCount;
    GHashSetBase__TableType* base = (GHashSetBase__TableType*)*tableSlot;
    Struct_140e7cd50_slot* slot = (Struct_140e7cd50_slot*)((Struct_140e7cd50_base_el*)base)[idx].entry;
    int64_t next = slot->nextInChain;
    uint16_t val;
    if (next == -2) {
        slot->nextInChain = -1;
        val = *key;
    } else {
        uint64_t mask = base->SizeMask;
        uint64_t freeIdx = idx;
        do {
            freeIdx = (freeIdx + 1) & mask;
        } while (((Struct_140e7cd50_base_el*)base)[freeIdx].nextInChain != -2);

        Struct_140e7cd50_freeSlot* freeSlot = (Struct_140e7cd50_freeSlot*)((Struct_140e7cd50_base_el*)base)[freeIdx].entry;
        uint64_t otherHash = slot->hashValue;
        if (otherHash == idx) {
            freeSlot->next = next;
            freeSlot->hashValue = slot->hashValue;
            freeSlot->key = slot->key;
            val = *key;
            slot->nextInChain = freeIdx;
        } else {
            unsigned long long* prevNext = &((unsigned long long*)base)[otherHash * 3 + 2];
            for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext) {
                prevNext = &((unsigned long long*)base)[cur * 3 + 2];
            }
            freeSlot->next = next;
            freeSlot->hashValue = slot->hashValue;
            freeSlot->key = slot->key;
            *prevNext = freeIdx;
            val = *key;
            slot->nextInChain = -1;
        }
    }
    slot->key = val;
    slot->hashValue = idx;
}
