// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets with a free-slot scan and collision relocation; generic map used by SoundEditorIdMap)
// sub_1401e73b0 -- chained hash map set(key,value): grow while storage is null; replace the value if the key exists, else claim a free slot (collision-relocating the occupant if it is not in its home bucket).
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1401e73b0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e73b0_buckets_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401e73b0_buckets_el) == 0x18, "Struct_1401e73b0_buckets_el layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned int*, unsigned int);  // 140ce2570
extern "C" void BSTHashMap_Resize_e7d30(void*);  // 1401e7d30

namespace {
struct Ent {
    unsigned int key;
    unsigned long long val;
    Ent* next;
};
}

extern "C" bool sub_1401e73b0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned int bucketHash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Ent* buckets = (Ent*)map->entries;  // src: GUESS (medium)
        if (!buckets) {
            // no storage yet: grow, then retry
            BSTHashMap_Resize_e7d30(map);
            continue;
        }
        unsigned int bucketMask = map->capacity - 1;  // src: GUESS (medium)
        Ent* homeSlot = (Ent*)((Struct_1401e73b0_buckets_el*)buckets)[bucketHash & bucketMask].unk00;  // src: GUESS (medium)
        if (!homeSlot->next) {
            Ent* chainEnd = (Ent*)map->sentinel;  // src: GUESS (medium)
            homeSlot->key = *key;
            homeSlot->val = *val;
            homeSlot->next = chainEnd;
            --map->free;
            return true;
        }
        Ent* probe = homeSlot;  // src: GUESS (medium)
        do {
            if (probe->key == *key) {
                probe->val = *val;
                return true;
            }
            probe = probe->next;
        } while (probe != (Ent*)map->sentinel);
        unsigned int freeCount = map->free;  // src: GUESS (medium)
        Ent* freeEntry = 0;  // src: GUESS (medium)
        if (!freeCount) {
            // no free slots left: grow, then retry
            BSTHashMap_Resize_e7d30(map);
            continue;
        }
        unsigned int freeCursor = map->good;  // src: GUESS (medium)
        do {
            freeCursor = bucketMask & (freeCursor - 1);
            map->good = freeCursor;
            Ent* candidate = (Ent*)((Struct_1401e73b0_buckets_el*)buckets)[freeCursor].unk00;  // src: GUESS (medium)
            if (candidate->next) candidate = freeEntry;
            freeEntry = candidate;
        } while (!freeEntry);
        map->free = freeCount - 1;
        unsigned int occupantHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&occupantHash, homeSlot->key);
        Ent* occupantHome = (Ent*)((Struct_1401e73b0_buckets_el*)buckets)[(occupantHash & (map->capacity - 1))].unk00;  // src: GUESS (medium)
        if (homeSlot == occupantHome) {
            // occupant belongs in this bucket: chain the new entry right after it
            Ent* homeNext = homeSlot->next;  // src: GUESS (medium)
            freeEntry->key = *key;
            freeEntry->val = *val;
            freeEntry->next = homeNext;
            homeSlot->next = freeEntry;
        } else {
            // occupant is foreign: move it to the free slot, then take its place
            Ent* prevInChain = occupantHome;  // src: GUESS (medium)
            for (Ent* it = occupantHome->next; it != homeSlot; it = it->next) prevInChain = it;  // src: GUESS (low)
            *freeEntry = *homeSlot;
            prevInChain->next = freeEntry;
            Ent* chainEnd = (Ent*)map->sentinel;  // src: GUESS (medium)
            homeSlot->key = *key;
            homeSlot->val = *val;
            homeSlot->next = chainEnd;
        }
        return true;
    }
}
