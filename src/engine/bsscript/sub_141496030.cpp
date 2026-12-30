// name: BSScript::HashMap<u64,u32>::InsertOrUpdate  // src: GUESS (confidence: medium) (chained table, insert-or-update, returns true)
// Hash-map insert-or-update (key -> u32 value), returns true.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141496030_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496030_cand {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_141496030_cand) == 0x18, "Struct_141496030_cand layout");
}

namespace {
// Struct_141496030_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496030_it {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_141496030_it) == 0x18, "Struct_141496030_it layout");
}

namespace {
// Struct_141496030_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496030_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141496030_prev) == 0x18, "Struct_141496030_prev layout");
}

namespace {
struct Struct_141496030_freeNode;
struct Struct_141496030_node;
}

namespace {
// Struct_141496030_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496030_freeNode {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    Struct_141496030_freeNode* nextOfHead;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141496030_freeNode) == 0x18, "Struct_141496030_freeNode layout");
}

namespace {
// Struct_141496030_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496030_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_141496030_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496030_node) == 0x18, "Struct_141496030_node layout");
}

namespace {
// Struct_141496030_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141496030_head {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141496030_head) == 0x18, "Struct_141496030_head layout");
}

// sub_140ce25f0 = CRC32Calculator::SizeOf64 (hashes the u64 key)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_HashMap_u64_u32_Resize(void* self);  // 141496960

extern "C" char sub_141496030(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, unsigned int* value /* src: GUESS (medium) */) {
    unsigned int hashOut;  // src: GUESS (medium)
    unsigned int newKeyHash[14];  // src: GUESS (low)
    unsigned int hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_141496030_head* head;  // src: GUESS (medium)
    Struct_141496030_node* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_141496030_freeNode* freeNode;  // src: GUESS (medium)
    unsigned int freeIdx;  // src: GUESS (medium)
    Struct_141496030_cand* cand;  // src: GUESS (medium)
    Struct_141496030_prev* prev;  // src: GUESS (medium)
    Struct_141496030_it* it;  // src: GUESS (medium)
    char* nextOfHead;  // src: GUESS (medium)
    Struct_141496030_freeNode* sentinel;  // src: GUESS (medium)
    Struct_141496030_freeNode* sentinel2;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)key->data);
    hash = hashOut;

top:
    buckets = (char*)self->entries;
    if (!buckets) {
    grow:  // retail LABEL_13
        BSScript_HashMap_u64_u32_Resize(self);
        goto top;
    }
    mask = self->capacity - 1;
    head = (Struct_141496030_head*)&((Struct_Holder_cap_el*)buckets)[(size_t)(hash & (unsigned)mask)];
    if (head->unk10) {
        node = (Struct_141496030_node*)&((Struct_Holder_cap_el*)buckets)[(size_t)(hash & (unsigned)(self->capacity - 1))];
        do {
            if (node->unk00 == (unsigned long long)key->data) {
                node->unk08 = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        // no free slot left: retail grows the table (goto LABEL_13); ours jumped to `top`, which only grows a null
        // table, so inserting into a full table looped forever (growscan.py, 11-08)
        if (!freeCount)
            goto grow;
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_141496030_cand*)&((Struct_Holder_cap_el*)buckets)[(size_t)freeIdx];
            if (cand->unk10)
                cand = (Struct_141496030_cand*)freeNode;
            freeNode = (Struct_141496030_freeNode*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(newKeyHash, head->unk00);
        prev = (Struct_141496030_prev*)&((Struct_Holder_cap_el*)buckets)[(size_t)(newKeyHash[0] & (unsigned)(self->capacity - 1))];
        if ((char*)head == (char*)prev) {
            nextOfHead = (char*)head->unk10;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->unk08 = *value;
            *(char**)&freeNode->nextOfHead = nextOfHead;
            head->unk10 = freeNode;
        } else {
            for (it = (Struct_141496030_it*)prev->freeNode; (char*)it != (char*)head; it = (Struct_141496030_it*)it->unk10)
                prev = (Struct_141496030_prev*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)head));
            *(char**)&freeNode->nextOfHead = (char*)head->unk10;
            prev->freeNode = (char*)freeNode;
            sentinel = (Struct_141496030_freeNode*)*(char**)&self->sentinel;
            BSFixedString_ctor_b1040(head, key);
            head->unk08 = *value;
            head->unk10 = sentinel;
        }
    } else {
        sentinel2 = (Struct_141496030_freeNode*)*(char**)&self->sentinel;
        BSFixedString_ctor_b1040(head, key);
        head->unk08 = *value;
        head->unk10 = sentinel2;
        --*(int*)&self->free;
    }
    return 1;
}
