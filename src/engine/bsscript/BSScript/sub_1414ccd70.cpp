// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key via CRC32, unlinks bucket node, releases refcounted value, bumps count, returns found fla)
// sub_1414ccd70: hash-map erase by key (unlink node, release its smart-pointer, bump count); returns true if removed
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1414ccd70_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ccd70_map;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct MapNode {
    unsigned long long key;
    unsigned int rc;
    unsigned int pad;
    unsigned long long p10;
    MapNode* next;
};
}

extern "C" bool sub_1414ccd70(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    MapNode* buckets = (MapNode*)self->entries;
    unsigned char found = 0;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    u64 idx = hash & (unsigned int)(self->capacity - 1);  // src: GUESS (medium) [retyped idx -> u64: GUESS (confidence: low), read off the code]
    MapNode* bucket = buckets + idx;  // src: GUESS (medium)
    if (bucket->next) {
        MapNode* prev = 0;  // src: GUESS (medium)
        MapNode** link;  // src: GUESS (medium)
        for (;;) {
            // walk the bucket chain until the node with the matching key
            link = &bucket->next;
            if (bucket->key == *key)
                break;
            prev = bucket;
            bucket = *link;
            if (*link == (MapNode*)self->sentinel)
                return found;  // src: GUESS (low)
        }
        MapNode* succ = *link;  // src: GUESS (medium)
        found = 1;
        MapNode* end = (MapNode*)self->sentinel;  // src: GUESS (medium)
        if (*link == end) {
            // removed node was the last in the chain
            if (prev)
                prev->next = end;
            *link = 0;
            if (bucket->rc == 1) {
                // last reference: drop the held object
                bucket->p10 &= ~1ULL;
                BSScript_Object_ReleaseHeld(&bucket->p10);
            }
        } else {
            // unlink, then move the successor node into this slot
            *link = 0;
            if (bucket->rc == 1) {
                // last reference: drop the held object
                bucket->p10 &= ~1ULL;
                BSScript_Object_ReleaseHeld(&bucket->p10);
            }
            if (succ) {
                *bucket = *succ;
            } else {
                bucket->key = 0;
                bucket->rc = 0;
                bucket->p10 = 0;
                bucket->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            succ->next = 0;
        }
        ++self->free;
    }
    return found;  // src: GUESS (low)
}
