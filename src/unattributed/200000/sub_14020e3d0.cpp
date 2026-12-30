// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Overwrites existing key or inserts into chained buckets; sibling BSTHashMap::Grow is called on full )
// sub_14020e3d0 -- insert/overwrite (key -> u32 value) in the filename -> file-index hash map (chained, 0x18-byte nodes
// {key, value u32, next}, bucket array at +0x20, mask+1 at +4, free count +8, free cursor +0xc, end sentinel +0x10).
// An existing key has its value overwritten; otherwise the entry goes into its home bucket, or (collision) into a free
// slot taken from the cursor with the displaced occupant relocated if it was not in its own home bucket. Grows the table
// (sub_140211480) when empty or out of free slots. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14020e3d0_homeNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e3d0_homeNode {
    unsigned char _pad_0[0x8];
    unsigned int mappedValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e3d0_homeNode) == 0x18, "Struct_14020e3d0_homeNode layout");
}

namespace {
// Struct_14020e3d0_candidateNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e3d0_candidateNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e3d0_candidateNode) == 0x18, "Struct_14020e3d0_candidateNode layout");
}

namespace {
// Struct_14020e3d0_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e3d0_chainNode {
    long long key;                    // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e3d0_chainNode) == 0x18, "Struct_14020e3d0_chainNode layout");
}

namespace {
// Struct_14020e3d0_chainWalker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e3d0_chainWalker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e3d0_chainWalker) == 0x18, "Struct_14020e3d0_chainWalker layout");
}

namespace {
// Struct_14020e3d0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e3d0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned int mappedValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14020e3d0_freeSlot) == 0x18, "Struct_14020e3d0_freeSlot layout");
}

namespace {
// Struct_14020e3d0_prevHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e3d0_prevHome {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e3d0_prevHome) == 0x18, "Struct_14020e3d0_prevHome layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Grow_11480(char* map);  // 140211480
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_14020e3d0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (high) */, unsigned* value /* src: GUESS (high) */) {
    int keyHash;  // src: GUESS (medium)
    char* bucketArray;  // src: GUESS (medium)
    unsigned keyCrc;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyCrc, (long long)key->data);
    keyHash = keyCrc;
    for (;;) {
        bucketArray = (char*)map->entries;
        if (bucketArray) break;
    grow:
        // Table is empty: grow before probing
        BSTHashMap_Grow_11480((char*)map);
    }
    bucketMask = map->capacity - 1;
    Struct_14020e3d0_homeNode* homeNode = (Struct_14020e3d0_homeNode*)&((Struct_Holder_cap_el*)bucketArray)[((unsigned)keyHash & (unsigned)bucketMask)];  // src: GUESS (medium)
    if (homeNode->next) {
        Struct_14020e3d0_chainNode* chainNode = (Struct_14020e3d0_chainNode*)homeNode;  // src: GUESS (medium)
        do {
            if (chainNode->key == (long long)key->data) {
                chainNode->mappedValue = *value;
                return 1;
            }
            chainNode = (Struct_14020e3d0_chainNode*)chainNode->next;
        } while ((char*)chainNode != (char*)map->sentinel);
        int freeSlots = map->free;  // src: GUESS (medium)
        Struct_14020e3d0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (!freeSlots) goto grow;
        unsigned freeCursor = map->good;  // src: GUESS (medium)
        Struct_14020e3d0_candidateNode* candidateNode;  // src: GUESS (medium)
        do {
            freeCursor = (unsigned)bucketMask & (freeCursor - 1);
            map->good = freeCursor;
            candidateNode = (Struct_14020e3d0_candidateNode*)&((Struct_Holder_cap_el*)bucketArray)[freeCursor];
            if (candidateNode->next) candidateNode = (Struct_14020e3d0_candidateNode*)freeSlot;
            freeSlot = (Struct_14020e3d0_freeSlot*)candidateNode;
        } while (!candidateNode);
        map->free = freeSlots - 1;
        unsigned homeHash[14];  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(homeHash, *(long long*)homeNode);
        // Home bucket of the displaced occupant
        Struct_14020e3d0_prevHome* prevHome = (Struct_14020e3d0_prevHome*)&((Struct_Holder_cap_el*)bucketArray)[(homeHash[0] & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
        if ((char*)homeNode == (char*)prevHome) {
            long long savedNext = homeNode->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedValue = *value;
            freeSlot->next = savedNext;
            homeNode->next = (long long)freeSlot;
        } else {
            // Occupant is out of its home bucket: unlink it from its chain and move it to the free slot
            for (Struct_14020e3d0_chainWalker* chainWalker = (Struct_14020e3d0_chainWalker*)prevHome->next; (char*)chainWalker != (char*)homeNode; chainWalker = (Struct_14020e3d0_chainWalker*)chainWalker->next) prevHome = (Struct_14020e3d0_prevHome*)chainWalker;  // src: GUESS (medium)
            ((long long*)freeSlot)[0] = ((long long*)homeNode)[0];
            *(long long*)&freeSlot->mappedValue = *(long long*)&homeNode->mappedValue;
            freeSlot->next = homeNode->next;
            *(long long*)&prevHome->next = (long long)freeSlot;
            long long endSentinel = (long long)map->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeNode, key);
            homeNode->mappedValue = *value;
            homeNode->next = endSentinel;
        }
    } else {
        long long endSentinel = (long long)map->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeNode, key);
        homeNode->mappedValue = *value;
        homeNode->next = endSentinel;
        --*(int*)&map->free;
    }
    return 1;
}
