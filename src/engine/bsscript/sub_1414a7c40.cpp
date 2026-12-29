// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on BSFixedString key/value, coalesced chaining, rehash fallback via sub_1414a9310)
// sub_1414a7c40 -- scatter-table insert-or-assign, BSFixedString key -> BSFixedString value (0x18-byte entries, next at +0x10).
// Existing key: assign the value. Otherwise place in the home slot, or move the colliding entry to a free slot
// (coalesced chaining), rehashing (sub_1414a9310) when no free slot is left.
#include "types/_nested.h"
#include <new>

// Opaque_1414a7c40_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a7c40_val;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSTScatterTable_Grow_a9310(void*);  // 1414a9310
namespace {
struct FS {
    void* h;
    FS(const void* s) { BSFixedString_ctor_b1040(&h, (void*)s); }
    ~FS() { BSFixedString_Release(&h); }
};
struct Slot {
    FS k;
    FS v;
    unsigned long long next;
    Slot(const void* a, const void* b) : k(a), v(b) {}
};
struct Raw {
    unsigned long long a, b, next;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1414a7c40(clib::BSTScatterTableBody* t /* src: GUESS (medium) (scatter table object) */, unsigned long long* key /* src: GUESS (medium) (BSFixedString key) */, const Opaque_1414a7c40_val* val /* src: GUESS (medium) (BSFixedString value) */) {
    unsigned hv;  // src: GUESS (medium) (hash of key)
    BSCRC32_CRC_8Bytes(&hv, *key);
    unsigned h = hv;  // src: GUESS (medium) (home hash)
    char* base;  // src: GUESS (medium) (entry array)
    for (;;) {
        base = (char*)t->entries;
        if (base) break;
    rehash:
        BSTScatterTable_Grow_a9310(t);
    }
    unsigned mask = t->capacity - 1;  // src: GUESS (medium) (bucket count mask)
    Raw* home = &((Raw*)base)[(h & mask)];  // src: GUESS (medium) (home slot)
    if (home->next) {
        Raw* p = home;  // src: GUESS (medium) (chain walker)
        do {
            if (p->a == *key) {
                BSFixedString_assign_b11e0(&p->b, (void*)val);
                return 1;
            }
            p = (Raw*)p->next;
        } while (p != (Raw*)t->sentinel);
        Raw* fr = 0;  // src: GUESS (medium) (free slot candidate)
        int freecnt = t->free;  // src: GUESS (medium) (free slot count)
        if (!freecnt) {
            goto rehash;
        }
        unsigned idx = t->good;  // src: GUESS (low) (free-slot scan index)
        do {
            idx = mask & (idx - 1);
            t->good = idx;
            Raw* c = &((Raw*)base)[idx];  // src: GUESS (low) (scan candidate)
            if (c->next) c = fr;
            fr = c;
        } while (!fr);
        t->free = freecnt - 1;
        unsigned occupantHash;  // src: GUESS (medium) (hash of colliding key)
        BSCRC32_CRC_8Bytes(&occupantHash, home->a);
        Raw* hh = &((Raw*)base)[(occupantHash & (t->capacity - 1))];  // src: GUESS (low) (colliding entry's home slot)
        if (home == hh) {
            unsigned long long nx = home->next;  // src: GUESS (low) (saved chain link)
            new (fr) Slot(key, (const void*)val);
            fr->next = nx;
            home->next = (unsigned long long)fr;
        } else {
            Raw* q = (Raw*)hh->next;  // src: GUESS (low) (chain predecessor search)
            while (q != home) {
                hh = q;
                q = (Raw*)q->next;
            }
            fr->a = home->a;
            fr->b = home->b;
            fr->next = home->next;
            hh->next = (unsigned long long)fr;
            unsigned long long nx = (unsigned long long)t->sentinel;  // src: GUESS (low) (saved end-of-chain link)
            new (home) Slot(key, (const void*)val);
            home->next = nx;
        }
    } else {
        unsigned long long nx = (unsigned long long)t->sentinel;  // src: GUESS (low) (saved end-of-chain link)
        new (home) Slot(key, (const void*)val);
        home->next = nx;
        --*(int*)&t->free;
    }
    return 1;
}
