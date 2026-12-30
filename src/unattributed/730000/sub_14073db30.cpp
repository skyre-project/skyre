// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, overwrites matching node or links a free slot, grows via sub_14073de90 when full)
// Hash-map insert/update keyed by unsigned: overwrite existing value, else link a new node; returns 1.
#include "types/Struct_14073db30.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14073db30_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_bucketHead {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073db30_bucketHead) == 0x18, "Struct_14073db30_bucketHead layout");
}

namespace {
// Struct_14073db30_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073db30_candidate) == 0x18, "Struct_14073db30_candidate layout");
}

namespace {
// Struct_14073db30_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_freeSlot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14073db30_freeSlot) == 0x18, "Struct_14073db30_freeSlot layout");
}

namespace {
// Struct_14073db30_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_prevNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073db30_prevNode) == 0x18, "Struct_14073db30_prevNode layout");
}

namespace {
// Struct_14073db30_scanNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_scanNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073db30_scanNode) == 0x18, "Struct_14073db30_scanNode layout");
}

namespace {
struct Struct_14073db30_chainNode;
}

namespace {
// Struct_14073db30_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073db30_chainNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_14073db30_chainNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14073db30_chainNode) == 0x18, "Struct_14073db30_chainNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Grow_3de90(Struct_14073db30* self);  // 14073de90

extern "C" char sub_14073db30(Struct_14073db30* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hashValue;  // src: GUESS (medium)
    int bucketHash;  // src: GUESS (medium)
    char* bucketArray;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    Struct_14073db30_bucketHead* bucketHead;  // src: GUESS (medium)
    Struct_14073db30_chainNode* chainNode;  // src: GUESS (medium)
    int freeSlots;  // src: GUESS (medium)
    Struct_14073db30_freeSlot* freeSlot;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_14073db30_candidate* candidate;  // src: GUESS (low)
    Struct_14073db30_prevNode* prevNode;  // src: GUESS (low)
    Struct_14073db30_scanNode* scanNode;  // src: GUESS (low)
    char* chainEnd;  // src: GUESS (low)
    char* oldNext;  // src: GUESS (low)
    unsigned long long savedNext;  // src: GUESS (medium)
    unsigned existingHash;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashValue, *key);
    bucketHash = hashValue;
LOOP:
    bucketArray = (char*)self->entries;
    if (bucketArray)
        goto HAVE;
LABEL_13:
    BSScatterTable_Grow_3de90(self);
    goto LOOP;
HAVE:
    bucketMask = self->capacity - 1;
    bucketHead = (Struct_14073db30_bucketHead*)(bucketArray + 0x18ull * ((unsigned)bucketHash & (unsigned)bucketMask));
    if (bucketHead->next) {
        chainNode = (Struct_14073db30_chainNode*)(bucketArray + 0x18ull * ((unsigned)bucketHash & (unsigned)(self->capacity - 1)));
        do {
            if (chainNode->key == *key) {
                chainNode->unk08 = *value;
                return 1;
            }
            chainNode = chainNode->next;
        } while ((char*)chainNode != (char*)self->sentinel);
        freeSlots = self->freeCount;
        freeSlot = 0;
        if (!freeSlots)
            goto LABEL_13;
        freeIdx = self->freeIndex;
        do {
            freeIdx = (unsigned)bucketMask & (freeIdx - 1);
            self->freeIndex = freeIdx;
            candidate = (Struct_14073db30_candidate*)(bucketArray + 0x18ull * freeIdx);
            if (candidate->next)
                candidate = (Struct_14073db30_candidate*)freeSlot;
            freeSlot = (Struct_14073db30_freeSlot*)candidate;
        } while (!candidate);
        self->freeCount = freeSlots - 1;
        BSCRC32_CRC_4Bytes(&existingHash, bucketHead->key);
        prevNode = (Struct_14073db30_prevNode*)(bucketArray + 0x18ull * ((unsigned)existingHash & (unsigned)(self->capacity - 1)));
        if ((char*)bucketHead == (char*)prevNode) {
            savedNext = bucketHead->next;
            freeSlot->key = *key;
            freeSlot->unk08 = *value;
            freeSlot->next = savedNext;
            *(char**)&bucketHead->next = (char*)freeSlot;
        } else {
            for (scanNode = (Struct_14073db30_scanNode*)prevNode->next; (char*)scanNode != (char*)bucketHead; scanNode = (Struct_14073db30_scanNode*)scanNode->next)
                prevNode = (Struct_14073db30_prevNode*)scanNode;
            *(unsigned long long*)(freeSlot) = *(unsigned long long*)(bucketHead);
            freeSlot->unk08 = bucketHead->unk08;
            freeSlot->next = bucketHead->next;
            prevNode->next = (char*)freeSlot;
            oldNext = (char*)self->sentinel;
            bucketHead->key = *key;
            bucketHead->unk08 = *value;
            *(char**)&bucketHead->next = oldNext;
        }
    } else {
        chainEnd = (char*)self->sentinel;
        bucketHead->key = *key;
        bucketHead->unk08 = *value;
        *(char**)&bucketHead->next = chainEnd;
        --*(int*)&self->freeCount;
    }
    return 1;
}
