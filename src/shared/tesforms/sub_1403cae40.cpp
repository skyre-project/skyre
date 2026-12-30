// name: BucketTable::InsertOrAssign  // src: GUESS (confidence: medium) (chained scatter table insert/assign, ref-counted value)
// Hash-map insert/assign (chained scatter table, 24-byte entries: key, ref-counted value, next).
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403cae40_unk10: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1403cae40_unk10 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403cae40_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403cae40_it {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403cae40_home: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cae40_home {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long ref;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cae40_home) == 0x18, "Struct_1403cae40_home layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_cd460(void*);  // 1403cd460

namespace {
struct RC {
    void** vt;
    volatile long rc;
};
}

extern "C" bool sub_1403cae40(clib::BSTScatterTableBody* self, unsigned long long* key /* src: GUESS (medium) */, RC** valueRef /* src: GUESS (medium) */) {
    unsigned hash32;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash32, *key);
    u64 hash = hash32;  // src: GUESS (medium)
    unsigned long long* buckets;  // src: GUESS (medium)
    for (;;) {
        buckets = (unsigned long long*)self->entries;
        if (buckets) break;
    grow:
        BSTScatterTable_Grow_cd460(self);
    }
    unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium)
    Struct_1403cae40_home* home = &((Struct_1403cae40_home*)buckets)[(hash & bucketMask)];  // src: GUESS (medium)
    if (home->next) {
        Struct_1403cae40_home* node = home;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                RC* oldVal = (RC*)node->ref;  // src: GUESS (medium)
                RC* newVal = *valueRef;  // src: GUESS (medium)
                if (oldVal != newVal) {
                    if (newVal) _InterlockedIncrement(&newVal->rc);
                    node->ref = (unsigned long long)newVal;
                    if (oldVal && !_InterlockedDecrement(&oldVal->rc))
                        ((NiRefObject*)oldVal)->DeleteThis();
                }
                return true;
            }
            node = (Struct_1403cae40_home*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);
        unsigned freeCount = self->free;  // src: GUESS (medium)
        Struct_1403cae40_home* freeNode = 0;  // src: GUESS (medium)
        if (!freeCount) goto grow;
        unsigned freeCursor = self->good;  // src: GUESS (medium)
        unsigned long long* candidate;  // src: GUESS (medium)
        do {
            freeCursor = bucketMask & (freeCursor - 1);
            self->good = freeCursor;
            candidate = buckets + 3 * freeCursor;
            if (((Struct_1403cae40_unk10*)candidate)->next) candidate = (unsigned long long*)freeNode;
            freeNode = (Struct_1403cae40_home*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        unsigned homeHash32;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&homeHash32, home->key);
        u64 homeHash = homeHash32;  // src: GUESS (medium)
        unsigned long long* homeBucket = buckets + 3 * (homeHash & (self->capacity - 1));  // src: GUESS (medium)
        if ((unsigned long long*)home == homeBucket) {
            unsigned long long nextNode = home->next;  // src: GUESS (medium)
            freeNode->key = *key;
            freeNode->ref = (unsigned long long)*valueRef;
            RC* newRef = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(&newRef->rc);
            freeNode->ref = (unsigned long long)newRef;
            freeNode->next = nextNode;
            home->next = (unsigned long long)freeNode;
        } else {
            for (unsigned long long* it = (unsigned long long*)((Struct_1403cae40_unk10*)homeBucket)->next; it != (unsigned long long*)home; it = (unsigned long long*)((Struct_1403cae40_it*)it)->next)  // src: GUESS (medium)
                homeBucket = it;
            freeNode->key = home->key;
            freeNode->ref = home->ref;
            freeNode->next = home->next;
            ((Struct_1403cae40_unk10*)homeBucket)->next = (unsigned long long)freeNode;
            unsigned long long sentinel = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            home->key = *key;
            home->ref = (unsigned long long)*valueRef;
            RC* newRef = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(&newRef->rc);
            home->ref = (unsigned long long)newRef;
            home->next = sentinel;
        }
        goto grow_done;
    } else {
        unsigned long long sentinel = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        home->key = *key;
        home->ref = (unsigned long long)*valueRef;
        RC* newRef = *valueRef;  // src: GUESS (medium)
        if (*valueRef) _InterlockedIncrement(&newRef->rc);
        home->ref = (unsigned long long)newRef;
        home->next = sentinel;
        --*(int*)&self->free;
    }
grow_done:
    return true;
}
