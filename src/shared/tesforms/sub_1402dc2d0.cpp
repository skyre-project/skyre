// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter-table insert keyed by CRC32 hash, refcounted key, grows via sub_1402dccc0 on full ta)
// sub_1402dc2d0 - chained scatter hash set insert (16-byte entries {ref-counted key, next}); returns 1.
// Already-present keys are a no-op; collisions relocate the occupant when it is not in its main slot.
#include <intrin.h>

namespace {
// Struct_SetKey_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetKey_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);  // 140ce25f0
extern "C" void BSScatterTable_Resize_dccc0(void* set);  // 1402dccc0

namespace {
struct Entry {
    char* key;
    Entry* next;
};
struct Set {
    int pad0;
    unsigned cap;
    int freeCount;
    unsigned freeIdx;
    Entry* sentinel;
    Entry* pad18;
    Entry* entries;
};
// Stores k in e and takes a reference on it (refcount at +0x28).
__forceinline void SetKey(Entry* e, char* k) {
    e->key = k;
    char* v = k;
    if (v) _InterlockedIncrement((volatile long*)&((Struct_SetKey_a1*)v)->unk28[0]);
    e->key = v;
}
}

extern "C" char sub_1402dc2d0(Set* s /* src: GUESS (high) */, char** pk /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *pk);
    unsigned hashValue = keyHash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = s->entries;  // src: GUESS (medium)
        if (table) {
            unsigned bucketMask = s->cap - 1;  // src: GUESS (medium)
            Entry* head = &table[hashValue & bucketMask];  // src: GUESS (medium)
            if (head->next) {
                Entry* cur = head;  // src: GUESS (medium)
                while (cur->key != *pk) {
                    cur = cur->next;
                    if (cur == s->sentinel) {
                        int freeCnt = s->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = 0;  // src: GUESS (medium)
                        if (!freeCnt) goto grow;
                        unsigned scanIdx = s->freeIdx;  // src: GUESS (medium)
                        do {
                            Entry* candidate = &table[bucketMask & (scanIdx - 1)];  // src: GUESS (medium)
                            scanIdx = bucketMask & (scanIdx - 1);
                            s->freeIdx = scanIdx;
                            if (candidate->next) candidate = freeSlot;
                            freeSlot = candidate;
                        } while (!freeSlot);
                        s->freeCount = freeCnt - 1;
                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&occupantHash, head->key);
                        Entry* mainSlot = &table[occupantHash & (s->cap - 1)];  // src: GUESS (medium)
                        if (head == mainSlot) {
                            Entry* oldNext = head->next;  // src: GUESS (medium)
                            SetKey(freeSlot, *pk);
                            freeSlot->next = oldNext;
                            head->next = freeSlot;
                        } else {
                            Entry* prev = mainSlot;  // src: GUESS (medium)
                            for (Entry* it = prev->next; it != head; it = it->next) prev = it;
                            *freeSlot = *head;
                            prev->next = freeSlot;
                            Entry* sentinel = s->sentinel;  // src: GUESS (medium)
                            SetKey(head, *pk);
                            head->next = sentinel;
                        }
                        return 1;
                    }
                }
            } else {
                Entry* sentinel = s->sentinel;  // src: GUESS (medium)
                SetKey(head, *pk);
                head->next = sentinel;
                --s->freeCount;
            }
            return 1;
        }
    grow:
        BSScatterTable_Resize_dccc0(s);
    }
}
