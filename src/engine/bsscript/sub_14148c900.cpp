// name: BSTHashMap::InsertOrAssign  // src: GUESS (confidence: medium) (key -> shared-pointer pair insert-or-assign)
#include "types/_nested.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14148c900_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148c900_it_2 {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c900_it_2) == 0x20, "Struct_14148c900_it_2 layout");
}

namespace {
// Struct_14148c900_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c900_cand {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c900_cand) == 0x20, "Struct_14148c900_cand layout");
}

namespace {
// Struct_14148c900_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c900_prev {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c900_prev) == 0x20, "Struct_14148c900_prev layout");
}

namespace {
struct Struct_14148c900_it;
struct Struct_14148c900_node;
}

namespace {
// Struct_14148c900_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c900_head {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* firstShared;                        // 08  src: GUESS (low)
    void* secondShared;                        // 10  src: GUESS (low)
    Struct_14148c900_it* next;         // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c900_head) == 0x20, "Struct_14148c900_head layout");
}

namespace {
// Struct_14148c900_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c900_it {
    unsigned char _pad_0[0x8];
    void* firstShared;                        // 08  src: GUESS (low)
    void* secondShared;                        // 10  src: GUESS (low)
    Struct_14148c900_it* nextOfHead;         // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14148c900_it) == 0x20, "Struct_14148c900_it layout");
}

namespace {
// Struct_14148c900_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c900_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* firstShared;                        // 08  src: GUESS (low)
    void* secondShared;                        // 10  src: GUESS (low)
    Struct_14148c900_node* next;       // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c900_node) == 0x20, "Struct_14148c900_node layout");
}

extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSTHashMap_Resize_8d7c0(void* self);  // 14148d7c0

// hash map insert-or-assign: key -> shared-pointer pair
extern "C" char sub_14148c900(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, volatile long** sharedPair /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (CRC32 of key)
    unsigned char tmp[0x38];  // src: GUESS (low) (scratch for CRC32 output)
    char* buckets;  // src: GUESS (medium) (bucket array at self+0x20)
    Struct_14148c900_head* head;  // src: GUESS (medium) (bucket selected by hash)
    Struct_14148c900_node* node;  // src: GUESS (medium) (chain cursor)
    Struct_14148c900_it* newNode = 0;  // src: GUESS (medium) (free entry candidate)
    int mask;  // src: GUESS (medium) (bucket count - 1)
    int freeCount;  // src: GUESS (low) (self+8)
    int freeIdx;  // src: GUESS (low) (self+0xC)
    Struct_14148c900_cand* cand;  // src: GUESS (low) (free-slot search result)
    Struct_14148c900_it_2* it;  // src: GUESS (low) (chain walk)
    Struct_14148c900_prev* prev;  // src: GUESS (low) (predecessor in chain)
    char* nextOfHead;  // src: GUESS (low) (saved head next link)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
retry:
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets) break;
        BSTHashMap_Resize_8d7c0(self);
    }
    mask = self->capacity - 1;
    head = (Struct_14148c900_head*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)mask));
    if (head->next) {
        node = (Struct_14148c900_node*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)(self->capacity - 1)));
        do {
            if (node->key == (unsigned long long)key->data) {
                volatile long* newPtr0 = sharedPair[0];  // src: GUESS (low) (new first pointer)
                volatile long* oldPtr1 = (volatile long*)node->firstShared;  // src: GUESS (low) (old first pointer)
                if (newPtr0 != oldPtr1) {
                    if (newPtr0) _InterlockedIncrement(newPtr0);
                    *(volatile long**)&node->firstShared = newPtr0;
                    BSScript_BoundScript_DecRef((int*)oldPtr1);
                }
                volatile long* newPtr1 = sharedPair[1];  // src: GUESS (low) (new second pointer)
                volatile long* oldPtr2 = (volatile long*)node->secondShared;  // src: GUESS (low) (old second pointer)
                if (newPtr1 != oldPtr2) {
                    if (newPtr1) _InterlockedIncrement(newPtr1);
                    *(volatile long**)&node->secondShared = newPtr1;
                    BSScript_BoundScript_DecRef((int*)oldPtr2);
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        newNode = 0;
        if (!freeCount) {
            // tailfix 11-10: retail (0x7c -> 0xb2 -> jmp 0x31) grows the full table and RETRIES the insert;
            // ours returned 1 without inserting, silently dropping the pair.
            BSTHashMap_Resize_8d7c0(self);
            goto retry;
        }
        freeIdx = self->good;
        do {
            cand = (Struct_14148c900_cand*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, ((unsigned)mask & (unsigned)(freeIdx - 1)));
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            if (cand->next) cand = (Struct_14148c900_cand*)newNode;
            newNode = (Struct_14148c900_it*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes((unsigned*)tmp, head->key);
        prev = (Struct_14148c900_prev*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, ((unsigned)*(unsigned*)tmp & (unsigned)(self->capacity - 1)));
        if ((char*)head == (char*)prev) {
            nextOfHead = (char*)head->next;
            BSFixedString_ctor_b1040((void**)newNode, (void**)key);
            *(volatile long**)&newNode->firstShared = sharedPair[0];
            if (sharedPair[0]) _InterlockedIncrement(sharedPair[0]);
            *(volatile long**)&newNode->secondShared = sharedPair[1];
            if (sharedPair[1]) _InterlockedIncrement(sharedPair[1]);
            *(char**)&newNode->nextOfHead = nextOfHead;
            head->next = newNode;
        } else {
            for (it = (Struct_14148c900_it_2*)prev->next; (char*)it != (char*)head; it = (Struct_14148c900_it_2*)it->next)
                prev = (Struct_14148c900_prev*)it;
            // retail movups: entries come from an 8-aligned heap block, never assume 16-byte alignment
            _mm_storeu_si128((__m128i*)newNode, _mm_loadu_si128((const __m128i*)head));
            _mm_storeu_si128((__m128i*)&newNode->secondShared, _mm_loadu_si128((const __m128i*)&head->secondShared));
            prev->next = (char*)newNode;
            char* sentinel = (char*)self->sentinel;  // src: GUESS (low) (chain end marker)
            BSFixedString_ctor_b1040((void**)head, (void**)key);
            *(volatile long**)&head->firstShared = sharedPair[0];
            if (sharedPair[0]) _InterlockedIncrement(sharedPair[0]);
            *(volatile long**)&head->secondShared = sharedPair[1];
            if (sharedPair[1]) _InterlockedIncrement(sharedPair[1]);
            *(char**)&head->next = sentinel;
        }
    } else {
        char* sentinel2 = (char*)self->sentinel;  // src: GUESS (low) (chain end marker)
        BSFixedString_ctor_b1040((void**)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)(self->capacity - 1))), (void**)key);
        *(volatile long**)&head->firstShared = sharedPair[0];
        if (sharedPair[0]) _InterlockedIncrement(sharedPair[0]);
        *(volatile long**)&head->secondShared = sharedPair[1];
        if (sharedPair[1]) _InterlockedIncrement(sharedPair[1]);
        *(char**)&head->next = sentinel2;
        --*(int*)&self->free;
    }
    return 1;
}
