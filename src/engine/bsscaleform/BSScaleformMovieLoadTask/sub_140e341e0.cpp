// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained bucket relocation with 0x28-byte slots, empty sentinel 0xFFFF...FE, size mask on table heade)
// sub_140e341e0: hash-table insert with bucket relocation (0x28-byte slots, chained via +0x10 index)
#include "types/Struct_140e34760.h"
#include "skd_ints.h"

namespace {
// Struct_140e341e0_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e341e0_slots {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e341e0_slots) == 0x10, "Struct_140e341e0_slots layout");
}

// Opaque_140e341e0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e341e0_key;

namespace {
// Struct_140e341e0_displaced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e341e0_displaced {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned long long hashValue;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140e341e0_displaced) == 0x38, "Struct_140e341e0_displaced layout");
}

namespace {
// Struct_140e341e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e341e0_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long key;           // 08  src: GUESS (medium)
    unsigned long long hashValue;           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e341e0_entry) == 0x20, "Struct_140e341e0_entry layout");
}

extern "C" void BSTScatterTable_GrowIfNeeded_34930(void*, void*);  // 140e34930
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" unsigned long long sub_140e341e0(Struct_140e34760* table /* src: GUESS (medium) */, Opaque_140e341e0_key* key /* src: GUESS (low) */, Struct_140e341e0_entry* entry /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */) {
    char** tableHdr = (char**)table;  // src: GUESS (medium)
    unsigned long long outValue;  // src: GUESS (medium)
    BSTScatterTable_GrowIfNeeded_34930(table, key);
    // home bucket = hash masked by table size mask (header +8)
    unsigned long long bucket = *(unsigned long long*)(*tableHdr + 8) & hash;  // src: GUESS (medium)
    ++*(unsigned long long*)*tableHdr;
    char* slots = *tableHdr;  // src: GUESS (medium)
    unsigned long long chainNext = *(unsigned long long*)(slots + 0x28 * bucket + 0x10);  // src: GUESS (medium)
    Struct_140e341e0_displaced* slot = (Struct_140e341e0_displaced*)(slots + 0x28 * bucket);  // src: GUESS (medium)
    // 0xFFFFFFFFFFFFFFFE marks an empty slot: write the entry directly
    if (chainNext == 0xFFFFFFFFFFFFFFFEULL) {
        slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        slot->unk18 = entry->unk00;
        GStringLH_CopyConstructHelper(&slot->key, &entry->key);
        slot->hashValue = entry->hashValue;
        outValue = entry->unk18;
        slot->unk30 = outValue;
    } else {
        unsigned long long sizeMask = ((Struct_140e341e0_slots*)slots)->sizeMask;  // src: GUESS (medium)
        unsigned long long probe = bucket;  // src: GUESS (medium)
        // linear probe for a free slot
        do {
            probe = sizeMask & (probe + 1);
        } while (*(unsigned long long*)(slots + 0x28 * probe + 0x10) != 0xFFFFFFFFFFFFFFFEULL);
        Struct_140e341e0_displaced* displaced = (Struct_140e341e0_displaced*)(slots + 0x28 * probe);  // src: GUESS (medium)
        unsigned long long homeBucket = sizeMask & slot->hashValue;  // src: GUESS (medium)
        if (homeBucket == bucket) {
            // occupant belongs here: move it to the free slot and take over this one
            displaced->chainNext = chainNext;
            displaced->unk18 = slot->unk18;
            GStringLH_CopyConstructHelper(&displaced->key, &slot->key);
            displaced->hashValue = slot->hashValue;
            displaced->unk30 = slot->unk30;
            slot->unk18 = entry->unk00;
            GString_assign_fd1f0(&slot->key, &entry->key);
            slot->hashValue = entry->hashValue;
            outValue = entry->unk18;
            slot->unk30 = outValue;
            slot->chainNext = probe;
        } else {
            // occupant belongs to another chain: walk it to find the link that points at this slot
            u64* prevLink = (u64*)(slots + 8 * (5 * homeBucket + 2));  // src: GUESS (medium)
            unsigned long long chainIdx = *prevLink;  // src: GUESS (medium)
            while (*prevLink != bucket) {
                prevLink = (u64*)(slots + 8 * (5 * chainIdx + 2));
                chainIdx = *prevLink;
            }
            displaced->chainNext = chainNext;
            displaced->unk18 = slot->unk18;
            GStringLH_CopyConstructHelper(&displaced->key, &slot->key);
            displaced->hashValue = slot->hashValue;
            displaced->unk30 = slot->unk30;
            *prevLink = probe;
            slot->unk18 = entry->unk00;
            GString_assign_fd1f0(&slot->key, &entry->key);
            slot->hashValue = entry->hashValue;
            outValue = entry->unk18;
            slot->unk30 = outValue;
            slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    return outValue;  // src: GUESS (low)
}
