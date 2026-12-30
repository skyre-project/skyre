// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (finds key in bucket chain, unlinks node, releases value refcount, decrements count at map+0x10)
// sub_1409cc6d0: chained hash-map erase-by-key; releases value ref, pulls next node into slot, returns found
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409cc6d0_release_ref_rc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409cc6d0_release_ref_rc {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409cc6d0_release_ref_rc) == 0x18, "Struct_1409cc6d0_release_ref_rc layout");
}

namespace {
// Struct_1409cc6d0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cc6d0_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1409cc6d0_buckets_el) == 0x18, "Struct_1409cc6d0_buckets_el layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ScatterTable_Clear_cae60(void* p);  // 1409cae60
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct HNode {
    unsigned key;
    unsigned pad;
    volatile long* val;
    HNode* next;
};
typedef void (*FreeFn)(void*, unsigned);
__forceinline void release_ref(volatile long* rc) {
    // last reference: clear the attached ScatterTable, then free the 0x38-byte object
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        ScatterTable_Clear_cae60(((Struct_1409cc6d0_release_ref_rc*)rc)->unk10);
        ((FreeFn)&operator_delete_sized)((void*)rc, 0x38);
    }
}
}

extern "C" bool sub_1409cc6d0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    HNode* buckets = (HNode*)map->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (!buckets)
        return false;
    u64 bucketIdx = (unsigned long long)hash & (unsigned long long)(map->capacity - 1);  // src: GUESS (medium) [retyped bucketIdx -> u64: GUESS (confidence: low), read off the code]
    HNode* node = (HNode*)((Struct_1409cc6d0_buckets_el*)buckets)[bucketIdx].key;  // src: GUESS (medium)
    if (node->next) {
        HNode* prev = 0;  // src: GUESS (medium)
        HNode** slot;  // src: GUESS (medium)
        for (;;) {
            slot = &node->next;
            if (node->key == *key)
                break;
            prev = node;
            node = *slot;
            // walk stops at the map's sentinel node: key not present
            if (node == (HNode*)map->sentinel)
                return false;
        }
        HNode* nextNode = *slot;  // src: GUESS (medium)
        found = true;
        if (nextNode == (HNode*)map->sentinel) {
            if (prev)
                prev->next = (HNode*)map->sentinel;
            volatile long* valRef = node->val;  // src: GUESS (medium)
            *slot = 0;
            if (valRef)
                release_ref(valRef);
        } else {
            volatile long* valRef = node->val;  // src: GUESS (medium)
            *slot = 0;
            if (valRef)
                release_ref(valRef);
            if (nextNode) {
                // move the next node's contents into the vacated slot
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)nextNode));
                node->next = nextNode->next;
            } else {
                ((unsigned long long*)node)[0] = 0;
                node->val = nullptr;
                node->next = nullptr;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            nextNode->next = 0;
        }
        ++*(int*)&map->free;
    }
    return found;  // src: GUESS (low)
}
