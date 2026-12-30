// name: BSTScrapHashMap::Insert  // src: GUESS (confidence: medium) (free-node cursor and sentinel at +0x10, chain walk, refcounted value swap, returns 1 on insert or up)
// sub_1404d2680: hash-map insert-or-update (0x18-byte nodes: key, refcounted value (count at +8, vtbl slot 1 on last release), chain next;
// free count +8, free cursor +0xC, sentinel +0x10, mask-sized node array +0x20); grows via sub_1404d4da0 when full; returns 1.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1404d2680_unk10: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1404d2680_unk10 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1404d2680_1404d2680: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1404d2680_1404d2680 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1404d2680_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d2680_cur {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long ref;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2680_cur) == 0x18, "Struct_1404d2680_cur layout");
}

// CRC32Calculator::SizeOf64: hashes the 64-bit key into a 32-bit bucket hash
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
// grows the node array when no free node is available
extern "C" void BSScatterTable_Resize_d4da0(void* self);  // 1404d4da0

extern "C" char sub_1404d2680(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    unsigned headHash;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    unsigned long long* nodes;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned bucketHash = keyHash;  // src: GUESS (medium)
    for (;;) {
        nodes = (unsigned long long*)map->entries;
        if (nodes) break;
    LABEL_13:
        BSScatterTable_Resize_d4da0(map);
    }
    int mask = map->capacity - 1;  // src: GUESS (medium)
    Struct_1404d2680_cur* head = &((Struct_1404d2680_cur*)nodes)[(bucketHash & (unsigned)mask)];  // src: GUESS (medium)
    if (head->next) {
        Struct_1404d2680_cur* cur = &((Struct_1404d2680_cur*)nodes)[(bucketHash & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
        do {
            if (cur->key == *key) {
                NiRefObject* oldValue = (NiRefObject*)cur->ref;  // src: GUESS (medium)
                volatile long* newValue = *value;  // src: GUESS (medium)
                if ((volatile long*)oldValue != newValue) {
                    if (newValue) _InterlockedIncrement(newValue + 2);
                    cur->ref = (unsigned long long)newValue;
                    // release the old value; destroy it when its count hits zero
                    if (oldValue && _InterlockedExchangeAdd((volatile long*)&oldValue->_refCount, -1) == 1)
                        oldValue->DeleteThis();
                }
                return 1;
            }
            cur = (Struct_1404d2680_cur*)cur->next;
        } while ((unsigned long long*)cur != (unsigned long long*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Struct_1404d2680_cur* freeNode = nullptr;  // src: GUESS (medium)
        if (!freeCount) goto LABEL_13;
        unsigned cursor = map->good;  // src: GUESS (medium)
        unsigned long long* cand;  // src: GUESS (medium)
        do {
            cursor = (unsigned)mask & (cursor - 1);
            map->good = cursor;
            cand = nodes + 3ULL * cursor;
            if (((Struct_1404d2680_unk10*)cand)->next) cand = (unsigned long long*)freeNode;
            freeNode = (Struct_1404d2680_cur*)cand;
        } while (!cand);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&headHash, head->key);
        unsigned long long* prev = nodes + 3ULL * (headHash & (unsigned)(map->capacity - 1));  // src: GUESS (medium)
        if ((unsigned long long*)head == prev) {
            unsigned long long nextSaved = head->next;  // src: GUESS (medium)
            freeNode->key = *key;
            freeNode->ref = (unsigned long long)*value;
            volatile long* newRef = *value;  // src: GUESS (medium)
            if (newRef) _InterlockedIncrement(newRef + 2);
            freeNode->ref = (unsigned long long)newRef;
            freeNode->next = nextSaved;
            head->next = (unsigned long long)freeNode;
        } else {
            unsigned long long* i;  // src: GUESS (medium)
            for (i = (unsigned long long*)((Struct_1404d2680_unk10*)prev)->next; i != (unsigned long long*)head; i = (unsigned long long*)((Struct_1404d2680_1404d2680*)i)->next)
                prev = i;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)head));
            freeNode->next = head->next;
            ((Struct_1404d2680_unk10*)prev)->next = (unsigned long long)freeNode;
            unsigned long long sentinel = (unsigned long long)map->sentinel;  // src: GUESS (medium)
            head->key = *key;
            head->ref = (unsigned long long)*value;
            volatile long* newRef2 = *value;  // src: GUESS (medium)
            if (newRef2) _InterlockedIncrement(newRef2 + 2);
            head->ref = (unsigned long long)newRef2;
            head->next = sentinel;
        }
    } else {
        unsigned long long sentinel2 = (unsigned long long)map->sentinel;  // src: GUESS (medium)
        head->key = *key;
        head->ref = (unsigned long long)*value;
        volatile long* newRef3 = *value;  // src: GUESS (medium)
        if (newRef3) _InterlockedIncrement(newRef3 + 2);
        head->ref = (unsigned long long)newRef3;
        head->next = sentinel2;
        --*(int*)&map->free;
    }
    return 1;
}
