// name: BSTHashMap_Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, unlinks match, releases shared ctrl ref, decrements size)
#include "types/NiRefObject.h"
#include <stddef.h>
// Hash-map erase by key: unlink matching node, release its shared ref, bump size; returns found flag.
#include <windows.h>
#include <intrin.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

namespace {
struct Ctl {
    void** vt;
    volatile long rc;
};
struct HNode {
    unsigned key;
    unsigned pad;
    Ctl* ctrl;
    HNode* next;
};
struct HMap {
    char p0[0xC];
    unsigned count;
    unsigned size;
    char p1[4];
    HNode* end;
    char p2[8];
    HNode* buckets;  // buckets at +0x28 (p2[0xC] aligned them to +0x30)
};
__forceinline void releaseCtl(Ctl* c) {
    if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1)
        ((NiRefObject*)c)->DeleteThis();
}
static_assert(offsetof(HMap, count) == 0xC && offsetof(HMap, end) == 0x18 && offsetof(HMap, buckets) == 0x28, "retail layout");
}

extern "C" bool sub_1404d5080(HMap* map /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hashed key, used for bucket index
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    bool found = false;  // src: GUESS (high) result flag
    HNode* buckets = map->buckets;
    if (!buckets)
        return found;
    HNode* n = buckets + (hash & (map->count - 1));  // src: GUESS (medium) bucket head
    if (!n->next)
        return found;
    HNode* prev = 0;  // src: GUESS (medium) node before cur in chain
    HNode* cur = n;  // src: GUESS (medium) walking node
    while (cur->key != *keyPtr) {
        prev = cur;
        cur = cur->next;
        if (cur == map->end)
            return found;
    }
    found = true;
    HNode* nx = cur->next;  // src: GUESS (medium) successor of matched node
    HNode* e = map->end;  // src: GUESS (medium) chain sentinel
    if (nx == e) {
        if (prev)
            prev->next = e;
        cur->next = 0;
        releaseCtl(cur->ctrl);
    } else {
        cur->next = 0;
        releaseCtl(cur->ctrl);
        if (nx) {
            *cur = *nx;
        } else {
            // Successor missing: zero the node, then fail the invalid-parameter path.
            *(unsigned long long*)cur = 0;
            cur->ctrl = 0;
            cur->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        nx->next = 0;
    }
    ++map->size;
    return found;
}
