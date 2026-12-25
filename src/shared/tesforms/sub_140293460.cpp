// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (calls BSTScatterTable::Grow when full; 0x18-byte chained-in-place nodes; insert-or-assign on existin)
// sub_140293460: cloned from sub_140766180 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140293460 -- insert-or-assign into an open-hashed (chained-in-place, 0x18-byte nodes) map: key *a2, value *a3.
// Grows via sub_140294a60 when no free node remains. Always returns 1.
#include "record_of.h"
#include "types/_nested.h"
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140293460_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293460_node_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140293460_node_2) == 0x8, "Struct_140293460_node_2 layout");
}

namespace {
// Struct_140293460_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140293460_cand {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140293460_cand) == 0x18, "Struct_140293460_cand layout");
}

namespace {
// Struct_140293460_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140293460_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140293460_node) == 0x18, "Struct_140293460_node layout");
}

namespace {
// Struct_140293460_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140293460_prev {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140293460_prev) == 0x18, "Struct_140293460_prev layout");
}

namespace {
// Struct_140293460_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140293460_freeNode {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140293460_freeNode) == 0x18, "Struct_140293460_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
extern "C" void BSTScatterTable_Grow_94a60(void*);  // 140294a60

extern "C" char sub_140293460(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    int hash;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hash, *key);
    int hashIdx = hash;  // src: GUESS (low)
    for (;;) {
        char* buckets = (char*)map->entries;  // src: GUESS (medium)
        if (buckets) {
            int bucketMask = map->capacity - 1;  // src: GUESS (medium)
            Struct_140293460_node_2* head = (Struct_140293460_node_2*)&((Struct_Holder_cap_el*)buckets)[(unsigned)(hashIdx & (unsigned)bucketMask)];  // src: GUESS (medium)
            if (*(long long*)&((HashTableSlot*)head)->next) {
                Struct_140293460_node* node = (Struct_140293460_node*)head;  // src: GUESS (medium)
                do {
                    if (node->unk00 == *key) {
                        *(long long*)((Struct_140293460_node_2*)node)->unk04 = *value;
                        return 1;
                    }
                    node = (Struct_140293460_node*)node->unk10;
                } while ((char*)node != (char*)map->sentinel);
                int freeCount = map->free;  // src: GUESS (medium)
                Struct_140293460_freeNode* freeNode = 0;  // src: GUESS (medium)
                if (!freeCount) goto grow;
                unsigned freeIdx = map->good;  // src: GUESS (medium)
                Struct_140293460_cand* cand;  // src: GUESS (medium)
                do {
                    freeIdx = bucketMask & (freeIdx - 1);
                    map->good = freeIdx;
                    cand = (Struct_140293460_cand*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
                    if (cand->unk10) cand = (Struct_140293460_cand*)freeNode;
                    freeNode = (Struct_140293460_freeNode*)cand;
                } while (!cand);
                map->free = freeCount - 1;
                if (!freeNode) goto grow;
                int hash2[14];  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(hash2, *(unsigned*)head);
                Struct_140293460_prev* prev = (Struct_140293460_prev*)&((Struct_Holder_cap_el*)buckets)[(unsigned)(hash2[0] & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
                if ((char*)head == (char*)prev) {
                    long long oldNext = *(long long*)&((HashTableSlot*)head)->next;  // src: GUESS (medium)
                    freeNode->unk00 = *key;
                    *(long long*)((Struct_140293460_node_2*)freeNode)->unk04 = *value;
                    freeNode->unk10 = oldNext;
                    *(long long*)&((HashTableSlot*)head)->next = (long long)freeNode;
                } else {
                    Struct_140293460_freeNode* it;  // src: GUESS (medium)
                    for (it = (Struct_140293460_freeNode*)prev->unk10; (unsigned*)it != (unsigned*)head; it = (Struct_140293460_freeNode*)it->unk10) prev = (Struct_140293460_prev*)it;
                    *(__m128*)freeNode = *(__m128*)head;
                    freeNode->unk10 = *(long long*)&((HashTableSlot*)head)->next;
                    prev->unk10 = (long long)freeNode;
                    long long sentinel = (long long)map->sentinel;  // src: GUESS (medium)
                    *(unsigned*)head = *key;
                    *(long long*)head->unk04 = *value;
                    *(long long*)&((HashTableSlot*)head)->next = sentinel;
                }
            } else {
                long long sentinel = (long long)map->sentinel;  // src: GUESS (medium)
                *(unsigned*)head = *key;
                *(long long*)head->unk04 = *value;
                *(long long*)&((HashTableSlot*)head)->next = sentinel;
                --*(int*)&map->free;
            }
            return 1;
        }
    grow:
        BSTScatterTable_Grow_94a60(map);
    }
}
