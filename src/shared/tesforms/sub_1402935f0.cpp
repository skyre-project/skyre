// name: HashMap::InsertOrAssign  // src: GUESS (confidence: medium) (Source says it is a shape-clone of sub_140766180 HashMap::InsertOrAssign; same chained-bucket insert)
// sub_1402935f0: cloned from sub_140766180 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402935f0 -- insert-or-assign into an open-hashed (chained-in-place, 0x18-byte nodes) map: key *a2, value *a3.
// Grows via sub_140294ce0 when no free node remains. Always returns 1.
#include "types/_nested.h"
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_1402935f0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402935f0_node_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402935f0_node_2) == 0x8, "Struct_1402935f0_node_2 layout");
}

namespace {
// Struct_1402935f0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402935f0_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402935f0_candidate) == 0x18, "Struct_1402935f0_candidate layout");
}

namespace {
// Struct_1402935f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402935f0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402935f0_node) == 0x18, "Struct_1402935f0_node layout");
}

namespace {
// Struct_1402935f0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402935f0_prev {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402935f0_prev) == 0x18, "Struct_1402935f0_prev layout");
}

namespace {
// Struct_1402935f0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402935f0_freeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402935f0_freeNode) == 0x18, "Struct_1402935f0_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
extern "C" unsigned long long* BSScrapHashMap_Resize_94ce0(void*);  // 140294ce0

extern "C" char sub_1402935f0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    int hash;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hash, *key);
    int bucketHash = hash;  // src: GUESS (low)
    for (;;) {
        char* buckets = (char*)self->entries;  // src: GUESS (medium)
        if (buckets) {
            int mask = self->capacity - 1;  // src: GUESS (medium)
            Struct_1402935f0_node_2* bucket = (Struct_1402935f0_node_2*)(buckets + 0x18ull * (unsigned)(bucketHash & (unsigned)mask));  // src: GUESS (medium)
            if (*((long long*)bucket + 2)) {
                Struct_1402935f0_node* node = (Struct_1402935f0_node*)bucket;  // src: GUESS (medium)
                do {
                    if (node->key == *key) {
                        *(long long*)((Struct_1402935f0_node_2*)node)->mappedValue = *value;
                        return 1;
                    }
                    node = (Struct_1402935f0_node*)node->next;
                } while ((char*)node != (char*)self->sentinel);
                int freeCount = self->free;  // src: GUESS (medium)
                Struct_1402935f0_freeNode* freeNode = 0;  // src: GUESS (medium)
                if (!freeCount) goto grow;
                unsigned freeIdx = self->good;  // src: GUESS (medium)
                Struct_1402935f0_candidate* candidate;  // src: GUESS (medium)
                do {
                    freeIdx = mask & (freeIdx - 1);
                    self->good = freeIdx;
                    candidate = (Struct_1402935f0_candidate*)(buckets + 0x18ull * freeIdx);
                    if (candidate->next) candidate = (Struct_1402935f0_candidate*)freeNode;
                    freeNode = (Struct_1402935f0_freeNode*)candidate;
                } while (!candidate);
                self->free = freeCount - 1;
                if (!freeNode) goto grow;
                int hashBuf[14];  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(hashBuf, *(unsigned*)bucket);
                Struct_1402935f0_prev* prev = (Struct_1402935f0_prev*)(buckets + 0x18ull * (unsigned)(hashBuf[0] & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                if ((char*)bucket == (char*)prev) {
                    long long nextSaved = *((long long*)bucket + 2);  // src: GUESS (medium)
                    freeNode->key = *key;
                    *(long long*)((Struct_1402935f0_node_2*)freeNode)->mappedValue = *value;
                    freeNode->next = nextSaved;
                    *((long long*)bucket + 2) = (long long)freeNode;
                } else {
                    Struct_1402935f0_freeNode* walker;  // src: GUESS (medium)
                    for (walker = (Struct_1402935f0_freeNode*)prev->next; (unsigned*)walker != (unsigned*)bucket; walker = (Struct_1402935f0_freeNode*)walker->next) prev = (Struct_1402935f0_prev*)walker;
                    *(__m128*)freeNode = *(__m128*)bucket;
                    freeNode->next = *((long long*)bucket + 2);
                    prev->next = (long long)freeNode;
                    long long head = (long long)self->sentinel;  // src: GUESS (medium)
                    *(unsigned*)bucket = *key;
                    *(long long*)bucket->mappedValue = *value;
                    *((long long*)bucket + 2) = head;
                }
            } else {
                long long head = (long long)self->sentinel;  // src: GUESS (medium)
                *(unsigned*)bucket = *key;
                *(long long*)bucket->mappedValue = *value;
                *((long long*)bucket + 2) = head;
                --*(int*)&self->free;
            }
            return 1;
        }
    grow:
        BSScrapHashMap_Resize_94ce0(self);
    }
}
