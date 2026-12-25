// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ProcessLists.h"
#include "field_vcall_array_lock_bit_helpers.h"

// sub_140782550  name: ProcessLists::IsEnemyFactionofOtherCrime  // src: FO4_PDB (order: between 1407820d0 and 140782610; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 153, here 171)
// sub_140782550 -- (self, key, skip): scan the item list at self->+0xc8 (nodes {item, next}); return 1 as soon as an item
// other than `skip` has item->+0x60 == key (the scan stops at a terminator node). Then the second list at +0xd0 is
// walked the same way, but its hit flag is not part of the result (retail returns 0 unless the first list hit).
unsigned char ProcessLists::IsEnemyFactionofOtherCrime(long long key, long long skip) {
    SKD_FN(140782550);
    unsigned char hit = 0;  // src: GUESS (medium) first-list match flag
    long long* node = ((long long*)this->globalCrimes[3]);  // src: GUESS (high) head of first list at +0xc8
    if (node) {
        do {
            long long* nextNode = (long long*)node[1];  // src: GUESS (high) node link at +0x8
            if (nextNode == 0 && node[0] == 0) break;  // terminator node
            if (hit) return hit;
            if (node[0] != skip && F_(long long, (void*)node[0], 0x60) == key) hit = 1;
            node = nextNode;
        } while (node != 0);
        if (hit) return hit;
    }
    unsigned char hitSecond = 0;  // src: GUESS (medium) second-list match flag, not part of result
    node = ((long long*)this->globalCrimes[4]);  // src: GUESS (high) head of second list at +0xd0
    while (node != 0) {
        long long* nextNode = (long long*)node[1];
        if (nextNode == 0 && node[0] == 0) break;
        if (hitSecond) break;
        long long item = node[0];  // src: GUESS (medium) item pointer held by node
        node = nextNode;
        if (item != skip && F_(long long, (void*)item, 0x60) == key) hitSecond = 1;
    }
    return 0;
}
