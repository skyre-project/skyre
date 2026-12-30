// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-probes bucket, updates existing key's refcounted value, else takes free slot and relinks chain,)
// sub_1404de2e0: hash-map insert-or-update, 8-byte key (two dwords), refcounted value (count at +8, virtual dtor slot 0 on last release); 0x18-byte nodes; grows via sub_1404dfb60 when full; returns 1.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404de2e0_oldVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404de2e0_oldVal {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404de2e0_oldVal) == 0x10, "Struct_1404de2e0_oldVal layout");
}

namespace {
// Struct_1404de2e0_bucket_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404de2e0_bucket_2 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1404de2e0_bucket_2) == 0x8, "Struct_1404de2e0_bucket_2 layout");
}

namespace {
// Struct_1404de2e0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_bucket {
    unsigned long long freeNode;           // 00  src: GUESS (low)
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1404de2e0_bucket) == 0x18, "Struct_1404de2e0_bucket layout");
}

namespace {
// Struct_1404de2e0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_candidate {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1404de2e0_candidate) == 0x18, "Struct_1404de2e0_candidate layout");
}

namespace {
// Struct_1404de2e0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_freeNode {
    int unk00;                          // 00
    int unk04;                          // 04
    void* unk08;                        // 08
    char* nextNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404de2e0_freeNode) == 0x18, "Struct_1404de2e0_freeNode layout");
}

namespace {
// Struct_1404de2e0_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_homeBucket {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404de2e0_homeBucket) == 0x18, "Struct_1404de2e0_homeBucket layout");
}

namespace {
// Struct_1404de2e0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_newVal {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404de2e0_newVal) == 0xC, "Struct_1404de2e0_newVal layout");
}

namespace {
// Struct_1404de2e0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404de2e0_walk) == 0x18, "Struct_1404de2e0_walk layout");
}

namespace {
struct Struct_1404de2e0_node;
}

namespace {
// Struct_1404de2e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_node {
    int unk00;                          // 00
    int unk04;                          // 04
    void* unk08;                        // 08
    Struct_1404de2e0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404de2e0_node) == 0x18, "Struct_1404de2e0_node layout");
}

namespace {
// Struct_1404de2e0_valuePtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404de2e0_valuePtr::unk00; class not known)
struct Struct_1404de2e0_valuePtr_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404de2e0_valuePtr_unk00) == 0x10, "Struct_1404de2e0_valuePtr_unk00 layout");
}

namespace {
// Struct_1404de2e0_valuePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de2e0_valuePtr {
    Struct_1404de2e0_valuePtr_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1404de2e0_valuePtr) == 0x8, "Struct_1404de2e0_valuePtr layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_dfb60(char* self);  // 1404dfb60

extern "C" char sub_1404de2e0(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map */, unsigned* key /* src: GUESS (medium) two-dword key */, Struct_1404de2e0_valuePtr* valuePtr /* src: GUESS (medium) refcounted value */) {
    unsigned hashFull;  // src: GUESS (low) hash output of key
    int bucketHash;  // src: GUESS (low) hash truncated to int
    char* nodes;  // src: GUESS (medium) node array at map+0x20
    int mask;  // src: GUESS (medium) bucket count - 1
    unsigned long long index;  // src: GUESS (low) masked bucket index
    Struct_1404de2e0_bucket* bucket;  // src: GUESS (medium) head node of the bucket
    Struct_1404de2e0_node* node;  // src: GUESS (medium) chain walker
    int freeCount;  // src: GUESS (medium) free-slot count at map+0x8
    Struct_1404de2e0_freeNode* freeNode;  // src: GUESS (medium) free slot found by scan
    unsigned freeIdx;  // src: GUESS (low) free-scan index at map+0xC
    Struct_1404de2e0_candidate* candidate;  // src: GUESS (low) candidate free slot
    Struct_1404de2e0_homeBucket* homeBucket;  // src: GUESS (medium) bucket that owns the moved node
    Struct_1404de2e0_walk* walk;  // src: GUESS (low) chain walker for relinking
    char* nextNode;  // src: GUESS (low) saved chain link
    char* nextLink;  // src: GUESS (low) saved chain link
    char* nextLink2;  // src: GUESS (low) saved chain link
    unsigned hashMoved[14];  // src: GUESS (low) hash output for moved node

    BSCRC32_CRC_8Bytes(&hashFull, *(unsigned long long*)key);
    bucketHash = hashFull;
    for (;;) {
        nodes = (char*)self->entries;
        if (nodes)
            break;
    LABEL_14:
        BSTScatterTable_Grow_dfb60((char*)self);
    }
    mask = self->capacity - 1;
    index = (unsigned long long)bucketHash & (unsigned)mask;
    bucket = (Struct_1404de2e0_bucket*)&((Struct_Holder_cap_el*)nodes)[index];
    if (bucket->unk10) {
        node = (Struct_1404de2e0_node*)bucket;
        do {
            if (node->unk00 == (int)key[0] && node->unk04 == (int)key[1]) {
                Struct_1404de2e0_newVal* newVal = (Struct_1404de2e0_newVal*)valuePtr->unk00;  // src: GUESS (low)
                void* oldVal = node->unk08;  // src: GUESS (low)
                if (valuePtr->unk00 != oldVal) {
                    if (newVal)
                        _InterlockedIncrement((volatile long*)&newVal->unk08);
                    node->unk08 = newVal;
                    if (oldVal && !_InterlockedDecrement((volatile long*)((Struct_1404de2e0_oldVal*)oldVal)->unk08))
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);

        freeCount = self->free;
        freeNode = 0;
        if (!freeCount)
            goto LABEL_14;
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_1404de2e0_candidate*)&((Struct_Holder_cap_el*)nodes)[freeIdx];
            if (candidate->unk10)
                candidate = (Struct_1404de2e0_candidate*)freeNode;
            freeNode = (Struct_1404de2e0_freeNode*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashMoved, bucket->freeNode);
        homeBucket = (Struct_1404de2e0_homeBucket*)&((Struct_Holder_cap_el*)nodes)[(hashMoved[0] & (unsigned)(self->capacity - 1))];
        if ((char*)bucket == (char*)homeBucket) {
            nextNode = bucket->unk10;
            freeNode->unk00 = key[0];
            freeNode->unk04 = key[1];
            freeNode->unk08 = valuePtr->unk00;
            if (valuePtr->unk00)
                _InterlockedIncrement((volatile long*)&valuePtr->unk00->unk08);
            freeNode->nextNode = nextNode;
            bucket->unk10 = (char*)freeNode;
        } else {
            for (walk = (Struct_1404de2e0_walk*)homeBucket->freeNode; (char*)walk != (char*)bucket; walk = (Struct_1404de2e0_walk*)walk->unk10)
                homeBucket = (Struct_1404de2e0_homeBucket*)walk;
            *(__int64*)freeNode = bucket->freeNode;
            freeNode->unk08 = bucket->unk08;
            freeNode->nextNode = bucket->unk10;
            homeBucket->freeNode = (char*)freeNode;
            nextLink = (char*)self->sentinel;
            *(int*)bucket = key[0];
            ((Struct_1404de2e0_bucket_2*)bucket)->unk04 = key[1];
            bucket->unk08 = valuePtr->unk00;
            if (valuePtr->unk00)
                _InterlockedIncrement((volatile long*)&valuePtr->unk00->unk08);
            bucket->unk10 = nextLink;
        }
    } else {
        nextLink2 = (char*)self->sentinel;
        *(int*)bucket = key[0];
        ((Struct_1404de2e0_bucket_2*)bucket)->unk04 = key[1];
        bucket->unk08 = valuePtr->unk00;
        if (valuePtr->unk00)
            _InterlockedIncrement((volatile long*)&valuePtr->unk00->unk08);
        bucket->unk10 = nextLink2;
        --*(int*)&self->free;
    }
    return 1;
}
