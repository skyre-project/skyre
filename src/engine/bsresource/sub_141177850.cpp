// name: BSResource::EntryDB::FindSlot  // src: GUESS (confidence: medium) (open-addressed probe matching a u64 key plus u32 id, returns matching or first empty slot in bsresou)
// sub_141177850: open-addressed hash probe (index = 5*i+1 mod size, table of entry pointers at table[0], size at
// table+8). Returns the address of the slot holding the entry whose {u64 key, u32 id} match *query, otherwise the first
// empty slot, or the slot holding pointer target when nothing else was found.
#include "types/Struct_1411758a0.h"
#include "skd_ints.h"

namespace {
// Struct_141177850_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177850_entry {
    unsigned long long fileKey;           // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141177850_entry) == 0x10, "Struct_141177850_entry layout");
}

extern "C" long long sub_141177850(Struct_1411758a0* table /* src: GUESS (medium) */,
                                   unsigned int* query /* src: GUESS (medium) */,
                                   s64 target /* src: GUESS (medium) */) {
    unsigned int count = table->capacity;  // src: GUESS (medium) table size, reused as loop counter
    long long result = 0;  // src: GUESS (medium) found slot address
    unsigned int lowKey = *query;  // src: GUESS (medium) low 32 bits of the u64 key
    long long* entries = (long long*)table->unk00;  // src: GUESS (medium) entry pointer array
    unsigned int mask = count - 1;  // src: GUESS (high) size is a power of two
    unsigned int slot = lowKey & mask;  // src: GUESS (medium) initial probe index
    unsigned long long highKey = (unsigned long long)query[1] << 32;  // src: GUESS (medium) high 32 bits of key
    do {
        Struct_141177850_entry* entry = (Struct_141177850_entry*)entries[slot];  // src: GUESS (medium) entry at probe index
        long long prevResult = result;  // src: GUESS (low) previous found slot
        if (!entry) {
            // Empty slot: remember it unless an earlier candidate was already found.
            result = (long long)&entries[slot];
            if (prevResult)
                result = prevResult;
            count = 1;
        } else if (entry->directoryHash == query[2] &&
                   entry->fileKey == (highKey | lowKey)) {
            // Key and id match: this is the slot we want.
            result = (long long)&entries[slot];
            count = 1;
        } else {
            if (!result && (long long)entry == target)
                result = (long long)&entries[slot];
        }
        slot = mask & (5 * slot + 1);
        --count;
    } while (count);
    return result;
}
