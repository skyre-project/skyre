// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes a 64-bit key, updates an existing node or fills a free slot, grows via sub_140ef5720 when ful)
#include "types/_nested.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140ef51b0_freeSlot_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ef51b0_freeSlot_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140ef51b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef51b0_candidate) == 0x18, "Struct_140ef51b0_candidate layout");
}

namespace {
// Struct_140ef51b0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned int mappedIndex;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* nextOfHead;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef51b0_freeSlot) == 0x18, "Struct_140ef51b0_freeSlot layout");
}

namespace {
// Struct_140ef51b0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_head {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef51b0_head) == 0x18, "Struct_140ef51b0_head layout");
}

namespace {
// Struct_140ef51b0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_prevNode {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef51b0_prevNode) == 0x18, "Struct_140ef51b0_prevNode layout");
}

namespace {
// Struct_140ef51b0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef51b0_walk) == 0x18, "Struct_140ef51b0_walk layout");
}

namespace {
struct Struct_140ef51b0_node;
}

namespace {
// Struct_140ef51b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef51b0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_140ef51b0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef51b0_node) == 0x18, "Struct_140ef51b0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Resize_f5720(void* self);  // 140ef5720

// sub_140ef51b0: hash-table insert/update of (key -> int value); always returns true.
extern "C" char sub_140ef51b0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    NiObjectNET* const obj = (NiObjectNET*)self;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned newHash[14];  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium)  // bucket stride is 0x18: key @0, value @8, next ptr @0x10
    Struct_140ef51b0_head* head;  // src: GUESS (medium)
    Struct_140ef51b0_node* node;  // src: GUESS (medium)
    Struct_140ef51b0_freeSlot* freeSlot;  // src: GUESS (low)
    Struct_140ef51b0_candidate* candidate;  // src: GUESS (low)
    Struct_140ef51b0_prevNode* prevNode;  // src: GUESS (low)
    char* nextOfHead;  // src: GUESS (low)
    Struct_140ef51b0_walk* walk;  // src: GUESS (low)
    char* sentinel;  // src: GUESS (low)
    char* nameData;  // src: GUESS (low)
    unsigned refCount;  // src: GUESS (low)
    unsigned freeIdx;  // src: GUESS (low)
    int mask;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
    unsigned h = hash;
    while (1) {
        buckets = (char*)obj->extra;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Resize_f5720(self);
    }
    mask = self->capacity - 1;
    head = (Struct_140ef51b0_head*)&((Struct_140ef51b0_freeSlot_el*)buckets)[(h & (unsigned)mask)];
    if (head->next) {
        node = (Struct_140ef51b0_node*)&((Struct_140ef51b0_freeSlot_el*)buckets)[(h & (unsigned)(self->capacity - 1))];
        do {
            if (node->key == (unsigned long long)key->data) {
                node->mappedIndex = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != obj->name.data);
        refCount = obj->_refCount;
        freeSlot = 0;
        if (!refCount)
            goto LABEL_13;
        freeIdx = *(uint32_t*)&obj->unk0C;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            *(uint32_t*)&obj->unk0C = freeIdx;
            candidate = (Struct_140ef51b0_candidate*)&((Struct_140ef51b0_freeSlot_el*)buckets)[freeIdx];
            if (candidate->next)
                candidate = (Struct_140ef51b0_candidate*)freeSlot;
            freeSlot = (Struct_140ef51b0_freeSlot*)candidate;
        } while (!candidate);
        obj->_refCount = refCount - 1;
        BSCRC32_CRC_8Bytes(newHash, head->key);
        prevNode = (Struct_140ef51b0_prevNode*)&((Struct_140ef51b0_freeSlot_el*)buckets)[(newHash[0] & (unsigned)(self->capacity - 1))];
        if ((char*)head == (char*)prevNode) {
            nextOfHead = head->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedIndex = *value;
            freeSlot->nextOfHead = nextOfHead;
            head->next = (char*)freeSlot;
        } else {
            for (walk = (Struct_140ef51b0_walk*)prevNode->freeSlot; (char*)walk != (char*)head; walk = (Struct_140ef51b0_walk*)walk->next)
                prevNode = (Struct_140ef51b0_prevNode*)walk;
            *(__m128i*)freeSlot = *(__m128i*)head;
            freeSlot->nextOfHead = head->next;
            prevNode->freeSlot = (char*)freeSlot;
            sentinel = obj->name.data;
            BSFixedString_ctor_b1040(head, key);
            head->mappedIndex = *value;
            head->next = sentinel;
        }
    } else {
        nameData = obj->name.data;
        BSFixedString_ctor_b1040(head, key);
        head->mappedIndex = *value;
        head->next = nameData;
        --obj->_refCount;
    }
    return 1;
}
