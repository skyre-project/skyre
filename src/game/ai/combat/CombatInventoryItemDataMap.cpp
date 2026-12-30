// CombatInventoryItemDataMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemDataMap.h
#include "types/CombatInventoryItemDataMap.h"
#include "types/TESObjectWEAP.h"
#include <stdint.h>

namespace {
// Struct_1408247e0_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408247e0_obj {
    unsigned char _pad_0[0x10];
    void* item;  // 10  src: GUESS (medium)
};
}
namespace {
}
namespace {
struct Slot {
    char* obj;
    long long pad;
};
}
namespace {
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
// 140ce25f0
namespace {
struct Entry {
    unsigned long long key;
    unsigned val;
    unsigned pad;
    Entry* next;
};
}

// sub_1408247e0  name: CombatInventoryItemDataMap::GetCount  // src: LE_MAP (?GetCount@CombatInventoryItemDataMap@@QBEIPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.7)
// sub_1408247e0: returns true if any entry in a1->array[0..a1->count) has obj->+0x10 == a2
bool CombatInventoryItemDataMap::GetCount(TESObjectWEAP* target /* src: GUESS (medium) */) {
    SKD_FN(1408247e0);
    CombatInventoryItemDataMap* self /* src: GUESS (medium) */ = this;
    unsigned count = self->items.size;  // src: GUESS (high) loop bound at +0x188
    unsigned i = 0;  // src: GUESS (high) loop index
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) sentinel for "not found"
    if (count) {
        do {
            if (found != 0xFFFFFFFFu) break;
            found = i;
            Slot* slot = (Slot*)self->items.data;  // src: GUESS (medium) entry array at +0x178
            if (((Struct_1408247e0_obj*)slot[i].obj)->item != (void*)target)
                found = 0xFFFFFFFFu;
            i++;
        } while (i < count);
    }
    return found != 0xFFFFFFFFu;
}

// sub_14082bca0  name: CombatInventoryItemDataMap::GetCount  // src: FO4_PDB (?GetCount@CombatInventoryItemDataMap@@QEBAIAEBVBGSObjectInstance@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.6)
// Looks up a 64-bit key in a 24-byte-entry scatter table and returns the 32-bit value or -1.
unsigned CombatInventoryItemDataMap::GetCount_14082bca0(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(14082bca0);
    CombatInventoryItemDataMap* self /* src: GUESS (low) */ = this;
    CombatInventoryItemDataMap* base = self;  // src: GUESS (medium)
    unsigned value = 0;  // src: GUESS (medium)
    unsigned crc;  // src: GUESS (medium) (filled by the CRC32 helper)
    BSCRC32_CRC_8Bytes(&crc, key);
    Entry* buckets = (Entry*)base->map.entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (buckets) {
        // Bucket index: CRC masked by (bucket count - 1), bucket count stored at +0xC.
        Entry* node = &buckets[crc & (base->map.capacity - 1)];  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != key) {
                node = node->next;
                if (node == (Entry*)base->map.sentinel)
                    goto done;
            }
            value = node->val;
            found = true;
        }
    }
done:
    return found ? value : 0xFFFFFFFFu;
}
