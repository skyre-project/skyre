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
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1403cae40_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403cae40_it {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1403cae40_home: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cae40_home {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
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
    if (home->unk10) {
        Struct_1403cae40_home* node = home;  // src: GUESS (medium)
        do {
            if (node->unk00 == *key) {
                RC* oldVal = (RC*)node->unk08;  // src: GUESS (medium)
                RC* newVal = *valueRef;  // src: GUESS (medium)
                if (oldVal != newVal) {
                    if (newVal) _InterlockedIncrement(&newVal->rc);
                    node->unk08 = (unsigned long long)newVal;
                    if (oldVal && !_InterlockedDecrement(&oldVal->rc))
                        ((NiRefObject*)oldVal)->DeleteThis();
                }
                return true;
            }
            node = (Struct_1403cae40_home*)node->unk10;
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
            if (((Struct_1403cae40_unk10*)candidate)->unk10) candidate = (unsigned long long*)freeNode;
            freeNode = (Struct_1403cae40_home*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        unsigned homeHash32;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&homeHash32, home->unk00);
        u64 homeHash = homeHash32;  // src: GUESS (medium)
        unsigned long long* homeBucket = buckets + 3 * (homeHash & (self->capacity - 1));  // src: GUESS (medium)
        if ((unsigned long long*)home == homeBucket) {
            unsigned long long nextNode = home->unk10;  // src: GUESS (medium)
            freeNode->unk00 = *key;
            freeNode->unk08 = (unsigned long long)*valueRef;
            RC* newRef = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(&newRef->rc);
            freeNode->unk08 = (unsigned long long)newRef;
            freeNode->unk10 = nextNode;
            home->unk10 = (unsigned long long)freeNode;
        } else {
            for (unsigned long long* it = (unsigned long long*)((Struct_1403cae40_unk10*)homeBucket)->unk10; it != (unsigned long long*)home; it = (unsigned long long*)((Struct_1403cae40_it*)it)->unk10)  // src: GUESS (medium)
                homeBucket = it;
            freeNode->unk00 = home->unk00;
            freeNode->unk08 = home->unk08;
            freeNode->unk10 = home->unk10;
            ((Struct_1403cae40_unk10*)homeBucket)->unk10 = (unsigned long long)freeNode;
            unsigned long long sentinel = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            home->unk00 = *key;
            home->unk08 = (unsigned long long)*valueRef;
            RC* newRef = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(&newRef->rc);
            home->unk08 = (unsigned long long)newRef;
            home->unk10 = sentinel;
        }
        goto grow_done;
    } else {
        unsigned long long sentinel = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        home->unk00 = *key;
        home->unk08 = (unsigned long long)*valueRef;
        RC* newRef = *valueRef;  // src: GUESS (medium)
        if (*valueRef) _InterlockedIncrement(&newRef->rc);
        home->unk08 = (unsigned long long)newRef;
        home->unk10 = sentinel;
        --*(int*)&self->free;
    }
grow_done:
    return true;
}
