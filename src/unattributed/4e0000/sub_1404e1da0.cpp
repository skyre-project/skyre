// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (dword key and qword value stored in chained buckets; free slot probed downward via self+0xC; resizes)
// sub_1404e1da0: hash-map insert/update (key dword -> qword value), chained buckets with free-slot probing; returns 1.
#include "types/Struct_1404e1da0.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1404e1da0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e1da0_cur_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1da0_cur_2) == 0x18, "Struct_1404e1da0_cur_2 layout");
}

namespace {
// Struct_1404e1da0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1da0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1da0_candidate) == 0x18, "Struct_1404e1da0_candidate layout");
}

namespace {
// Struct_1404e1da0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1da0_prevNode {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e1da0_prevNode) == 0x18, "Struct_1404e1da0_prevNode layout");
}

namespace {
struct Struct_1404e1da0_cur;
struct Struct_1404e1da0_node;
}

namespace {
// Struct_1404e1da0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1da0_cur {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1404e1da0_cur* next;        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1da0_cur) == 0x18, "Struct_1404e1da0_cur layout");
}

namespace {
// Struct_1404e1da0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1da0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1404e1da0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1da0_node) == 0x18, "Struct_1404e1da0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_e20a0(Struct_1404e1da0* self);  // 1404e20a0

extern "C" char sub_1404e1da0(Struct_1404e1da0* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    unsigned keyHashOut;  // src: GUESS (medium) hash output of key, filled by sub_140ce2570
    unsigned displacedHashOut;  // src: GUESS (medium) hash of the entry being moved
    unsigned hash;  // src: GUESS (medium) hash of the key, used to pick the home bucket
    char* buckets;  // src: GUESS (medium) bucket array at self+0x618
    int mask;  // src: GUESS (high) bucket count minus one
    Struct_1404e1da0_cur* homeBucket;  // src: GUESS (medium) bucket the key hashes to
    Struct_1404e1da0_node* node;  // src: GUESS (medium) chain walker over existing entries
    int freeCount;  // src: GUESS (medium) free-slot counter at self+8
    Struct_1404e1da0_cur* freeSlot;  // src: GUESS (medium) free slot found by probing downward
    unsigned freeIndex;  // src: GUESS (medium) probing index, saved at self+0xC
    Struct_1404e1da0_candidate* candidate;  // src: GUESS (low) probe candidate during free-slot search
    Struct_1404e1da0_prevNode* prevNode;  // src: GUESS (medium) chain node preceding the moved entry
    Struct_1404e1da0_cur_2* cur;  // src: GUESS (medium) chain cursor while locating prevNode
    char* head;  // src: GUESS (medium) chain head stored at self+0x10
    char* savedNext;  // src: GUESS (medium) chain link of the home bucket entry
    unsigned long long savedNextValue;  // src: GUESS (low) saved link value during relink

    BSCRC32_CRC_4Bytes(&keyHashOut, *key);
    hash = keyHashOut;
LOOP:
    buckets = (char*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_e20a0(self);
        goto LOOP;
    }
    mask = self->capacity - 1;
    homeBucket = (Struct_1404e1da0_cur*)(buckets + 0x18ULL * (hash & (unsigned)mask));
    if (homeBucket->next) {
        // Occupied home bucket: look for an existing entry with the same key first.
        node = (Struct_1404e1da0_node*)(buckets + 0x18ULL * (hash & (unsigned)(self->capacity - 1)));
        do {
            if (node->key == *key) {
                node->unk08 = *val;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->freeCount;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_e20a0(self);
            goto LOOP;
        }
        // Probe downward for a free slot.
        freeIndex = self->freeIndex;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            self->freeIndex = freeIndex;
            candidate = (Struct_1404e1da0_candidate*)(buckets + 0x18ULL * freeIndex);
            if (candidate->next)
                candidate = (Struct_1404e1da0_candidate*)freeSlot;
            freeSlot = (Struct_1404e1da0_cur*)candidate;
        } while (!candidate);
        self->freeCount = freeCount - 1;
        BSCRC32_CRC_4Bytes(&displacedHashOut, homeBucket->key);
        prevNode = (Struct_1404e1da0_prevNode*)(buckets + 0x18ULL * (displacedHashOut & (unsigned)(self->capacity - 1)));
        if ((char*)homeBucket == (char*)prevNode) {
            // Colliding entry belongs to this chain: link the new entry in after it.
            savedNextValue = (unsigned long long)homeBucket->next;
            freeSlot->key = *key;
            freeSlot->unk08 = *val;
            *(unsigned long long*)&freeSlot->next = savedNextValue;
            homeBucket->next = freeSlot;
        } else {
            // Colliding entry is foreign: move it to the free slot and take its place.
            for (cur = (Struct_1404e1da0_cur_2*)prevNode->freeSlot; (char*)cur != (char*)homeBucket; cur = (Struct_1404e1da0_cur_2*)cur->next)
                prevNode = (Struct_1404e1da0_prevNode*)cur;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)homeBucket));
            freeSlot->next = homeBucket->next;
            prevNode->freeSlot = (char*)freeSlot;
            head = (char*)self->sentinel;
            homeBucket->key = *key;
            homeBucket->unk08 = *val;
            *(char**)&homeBucket->next = head;
        }
    } else {
        // Empty home bucket: store the entry directly.
        savedNext = (char*)self->sentinel;
        homeBucket->key = *key;
        homeBucket->unk08 = *val;
        *(char**)&homeBucket->next = savedNext;
        --*(int*)&self->freeCount;
    }
    return 1;
}
