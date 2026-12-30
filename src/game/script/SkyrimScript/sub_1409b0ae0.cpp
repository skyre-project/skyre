// name: BSTScrapHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 key hash, free-slot scan via freeIdx, replace-or-insert with refcounted value, always returns )
// sub_1409b0ae0: hash-map insert/replace (key -> refcounted value), always returns 1
#include <windows.h>
#include <intrin.h>

#include "types/_nested.h"

namespace {
// Struct_1409b0ae0_ov: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b0ae0_ov {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned char name[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b0ae0_ov) == 0x20, "Struct_1409b0ae0_ov layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" void BSFixedString_Release(void* str);  // 140ce25f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTScatterTable_Resize_b1d70(void* self);  // 1409b1d70

namespace {
struct Ent {
    unsigned long long key;
    volatile long* val;
    Ent* next;
};
struct Map {
    char p0[4];
    unsigned cap;                       // +0x04
    unsigned cnt;                       // +0x08
    unsigned freeIdx;                   // +0x0C
    Ent* tail;                          // +0x10
    char p1[8];
    Ent* table;  // +0x20
};
}

extern "C" char sub_1409b0ae0(Map* m /* src: GUESS (medium) */, unsigned long long* pk /* src: GUESS (medium) */, volatile long** pv /* src: GUESS (medium) */) {
    unsigned hashKey;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashKey, *pk);
    unsigned hashVal = hashKey;  // src: GUESS (low)
    Ent* table;  // src: GUESS (medium)
retry:
    table = m->table;
    if (!table) {
        BSTScatterTable_Resize_b1d70(m);
        goto retry;
    }
    int mask = (int)m->cap - 1;  // src: GUESS (medium)
    Ent* bucket = &table[hashVal & (unsigned)mask];  // src: GUESS (medium)
    if (bucket->next) {
        Ent* cur = bucket;  // src: GUESS (medium)
        do {
            if (cur->key == *pk) {
                volatile long* nv = *pv;  // src: GUESS (medium)
                volatile Struct_1409b0ae0_ov* ov = (Struct_1409b0ae0_ov*)cur->val;  // src: GUESS (medium)
                if (nv != &ov->refCount) {
                    if (nv) _InterlockedIncrement(nv);
                    cur->val = nv;
                    if (ov && _InterlockedExchangeAdd(&ov->refCount, -1) == 1) {
                        BSFixedString_Release((clib::BSFixedString*)&ov->name);
                        ((void (*)(void*, unsigned))operator_delete_sized)((void*)ov, 0x20);
                    }
                }
                return 1;
            }
            cur = cur->next;
        } while (cur != m->tail);

        unsigned cnt = m->cnt;
        if (!cnt) {
            BSTScatterTable_Resize_b1d70(m);
            goto retry;
        }
        unsigned fi = m->freeIdx;  // src: GUESS (medium)
        Ent* freeEnt = nullptr;  // src: GUESS (medium)
        Ent* cand;  // src: GUESS (medium)
        do {
            fi = (unsigned)mask & (fi - 1);
            m->freeIdx = fi;
            cand = &table[fi];
            if (cand->next) cand = freeEnt;
            freeEnt = cand;
        } while (!cand);
        m->cnt = cnt - 1;

        unsigned tmp;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&tmp, bucket->key);
        Ent* homeBucket = &table[tmp & (m->cap - 1)];  // src: GUESS (medium)
        if (bucket == homeBucket) {
            Ent* oldNext = bucket->next;  // src: GUESS (medium)
            freeEnt->key = *pk;
            freeEnt->val = *pv;
            if (*pv) _InterlockedIncrement(*pv);
            freeEnt->next = oldNext;
            bucket->next = freeEnt;
        } else {
            Ent* scan;  // src: GUESS (medium)
            for (scan = homeBucket->next; scan != bucket; scan = scan->next) homeBucket = scan;
            *freeEnt = *bucket;
            freeEnt->next = bucket->next;
            homeBucket->next = freeEnt;
            Ent* tail = m->tail;
            bucket->key = *pk;
            bucket->val = *pv;
            if (*pv) _InterlockedIncrement(*pv);
            bucket->next = tail;
        }
    } else {
        Ent* tail = m->tail;
        bucket->key = *pk;
        bucket->val = *pv;
        if (*pv) _InterlockedIncrement(*pv);
        bucket->next = tail;
        m->cnt--;
    }
    return 1;
}
