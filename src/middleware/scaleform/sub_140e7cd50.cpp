// name: GHashSetBase<unsigned short>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a 16-bit key into its chained place)
// sub_140e7cd50: coalesced hash table insert for 16-bit entry (24-byte slot)
#include <stdint.h>

namespace {
// Struct_140e7cd50_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7cd50_base_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e7cd50_base_el) == 0x18, "Struct_140e7cd50_base_el layout");
}

namespace {
// Struct_140e7cd50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7cd50_base {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7cd50_base) == 0x10, "Struct_140e7cd50_base layout");
}

namespace {
// Struct_140e7cd50_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7cd50_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140e7cd50_freeSlot) == 0x28, "Struct_140e7cd50_freeSlot layout");
}

namespace {
// Struct_140e7cd50_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7cd50_hdr {
    unsigned long long unk00;           // 00
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7cd50_hdr) == 0x10, "Struct_140e7cd50_hdr layout");
}

namespace {
// Struct_140e7cd50_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7cd50_slot {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140e7cd50_slot) == 0x28, "Struct_140e7cd50_slot layout");
}

extern "C" void* GHashSet_UInt16_SetRawCapacity(void** self, long long heapOwner, unsigned long long count);  // 140e81ef0

extern "C" void sub_140e7cd50(void** tableSlot /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, const uint16_t* key /* src: GUESS (low) */, uint64_t hash /* src: GUESS (low) */) {
    Struct_140e7cd50_hdr* table = (Struct_140e7cd50_hdr*)*tableSlot;
    if (!table) {
        GHashSet_UInt16_SetRawCapacity(tableSlot, heapOwner, 8);
    } else {
        uint64_t mask = table->mask;
        if (table->unk00 * 5 > mask * 4 + 4) {
            GHashSet_UInt16_SetRawCapacity(tableSlot, heapOwner, mask * 2 + 2);
        }
    }

    Struct_140e7cd50_hdr* hdr = (Struct_140e7cd50_hdr*)*tableSlot;
    uint64_t idx = hash & hdr->mask;
    ++hdr->unk00;
    Struct_140e7cd50_base* base = (Struct_140e7cd50_base*)*tableSlot;
    Struct_140e7cd50_slot* slot = (Struct_140e7cd50_slot*)((Struct_140e7cd50_base_el*)base)[idx].unk00;
    int64_t next = slot->unk10;
    uint16_t val;
    if (next == -2) {
        slot->unk10 = -1;
        val = *key;
    } else {
        uint64_t mask = base->mask;
        uint64_t freeIdx = idx;
        do {
            freeIdx = (freeIdx + 1) & mask;
        } while (((Struct_140e7cd50_base_el*)base)[freeIdx].unk10 != -2);

        Struct_140e7cd50_freeSlot* freeSlot = (Struct_140e7cd50_freeSlot*)((Struct_140e7cd50_base_el*)base)[freeIdx].unk00;
        uint64_t otherHash = slot->unk18;
        if (otherHash == idx) {
            freeSlot->next = next;
            freeSlot->unk18 = slot->unk18;
            freeSlot->unk20 = slot->unk20;
            val = *key;
            slot->unk10 = freeIdx;
        } else {
            unsigned long long* prevNext = &((unsigned long long*)base)[otherHash * 3 + 2];
            for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext) {
                prevNext = &((unsigned long long*)base)[cur * 3 + 2];
            }
            freeSlot->next = next;
            freeSlot->unk18 = slot->unk18;
            freeSlot->unk20 = slot->unk20;
            *prevNext = freeIdx;
            val = *key;
            slot->unk10 = -1;
        }
    }
    slot->unk20 = val;
    slot->unk18 = idx;
}
