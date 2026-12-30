// name: BSTScatterTable::SetAt  // src: GUESS (confidence: medium) (updates existing key's u32 value or claims a free slot, relocating collisions and growing via sub_14)
// sub_1414c56a0 -- scatter-table insert-or-assign keyed on a 64-bit key (hash sub_140ce25f0): updates the u32 value of an existing key, else claims a free slot (relocating a colliding node) and copy-constructs the key via sub_140eb1040; grows via sub_1414cbad0; returns 1.
#include "types/_nested.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414c56a0_freeNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c56a0_freeNode_2 {
    unsigned char _pad_0[0x8];
    unsigned int mappedIndex;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c56a0_freeNode_2) == 0x18, "Struct_1414c56a0_freeNode_2 layout");
}

namespace {
// Struct_1414c56a0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c56a0_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c56a0_cand) == 0x18, "Struct_1414c56a0_cand layout");
}

namespace {
// Struct_1414c56a0_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c56a0_home {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c56a0_home) == 0x18, "Struct_1414c56a0_home layout");
}

namespace {
// Struct_1414c56a0_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c56a0_iter {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c56a0_iter) == 0x18, "Struct_1414c56a0_iter layout");
}

namespace {
struct Struct_1414c56a0_freeNode;
struct Struct_1414c56a0_node;
}

namespace {
// Struct_1414c56a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c56a0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_1414c56a0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c56a0_node) == 0x18, "Struct_1414c56a0_node layout");
}

namespace {
// Struct_1414c56a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c56a0_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_1414c56a0_freeNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c56a0_slot) == 0x18, "Struct_1414c56a0_slot layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_cbad0(void* self);  // 1414cbad0

extern "C" char sub_1414c56a0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_1414c56a0_slot* slot;  // src: GUESS (medium)
    Struct_1414c56a0_node* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_1414c56a0_freeNode_2* freeNode;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_1414c56a0_cand* cand;  // src: GUESS (medium)
    Struct_1414c56a0_home* home;  // src: GUESS (medium)
    char* next;  // src: GUESS (medium)
    Struct_1414c56a0_iter* iter;  // src: GUESS (medium)
    char* savedHead;  // src: GUESS (medium)
    char* oldHead;  // src: GUESS (medium)
    unsigned homeHash;  // src: GUESS (medium)
    unsigned hashOut;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashOut, *key);
    hash = hashOut;
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
    LABEL_13:
        BSScatterTable_Resize_cbad0(self);
    }
    mask = self->capacity - 1;
    slot = (Struct_1414c56a0_slot*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)mask));
    if (slot->next) {
        node = (Struct_1414c56a0_node*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)(self->capacity - 1)));
        do {
            if (node->key == *key) {
                node->mappedIndex = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount)
            goto LABEL_13;
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_1414c56a0_cand*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned long long)freeIdx);
            if (cand->next)
                cand = (Struct_1414c56a0_cand*)freeNode;
            freeNode = (Struct_1414c56a0_freeNode_2*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&homeHash, slot->key);
        home = (Struct_1414c56a0_home*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned long long)(homeHash & (unsigned)(self->capacity - 1)));
        if ((char*)slot == (char*)home) {
            next = (char*)slot->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->mappedIndex = *value;
            freeNode->next = next;
            *(char**)&slot->next = (char*)freeNode;
        } else {
            for (iter = (Struct_1414c56a0_iter*)home->freeNode; (char*)iter != (char*)slot; iter = (Struct_1414c56a0_iter*)iter->next)
                home = (Struct_1414c56a0_home*)iter;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)slot));
            *(unsigned long long*)&freeNode->next = (unsigned long long)slot->next;
            home->freeNode = (char*)freeNode;
            savedHead = (char*)self->sentinel;
            BSFixedString_ctor_b1040(slot, key);
            slot->mappedIndex = *value;
            *(char**)&slot->next = savedHead;
        }
    } else {
        oldHead = (char*)self->sentinel;
        BSFixedString_ctor_b1040(slot, key);
        slot->mappedIndex = *value;
        *(char**)&slot->next = oldHead;
        --*(int*)&self->free;
    }
    return 1;
}
