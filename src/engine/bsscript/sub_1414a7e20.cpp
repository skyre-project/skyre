// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Probes by hash, assigns existing key via Value operator=, else places new entry or rehashes; bsscrip)
// sub_1414a7e20 -- scatter-table insert-or-assign, BSFixedString key -> Value (12-byte tagged value), 0x20-byte entries,
// next at +0x18. Existing key: assign the Value (sub_1414a2080). Otherwise construct the entry (sub_1414a8690) in the home
// slot or in a free slot (moving the colliding entry), rehashing (sub_1414a9560) when full.
#include "types/_nested.h"

// Opaque_1414a7e20_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a7e20_val;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned int* UnlinkedTypes_Value_assign(void*, void*);  // 1414a2080
extern "C" void BSScript_Internal_InitValueEntry_ctor(void* entry, unsigned long long next, const void* key, const void* val);  // 1414a8690
extern "C" void BSTScatterTable_Resize_a9560(void*);  // 1414a9560
namespace {
struct Ent {
    unsigned long long q[4];
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1414a7e20(clib::BSTScatterTableBody* t /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, const Opaque_1414a7e20_val* val /* src: GUESS (medium) */) {
    unsigned hv;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hv, *key);
    unsigned h = hv;  // src: GUESS (low)
    char* base;  // src: GUESS (medium)
again:
    base = (char*)t->entries;
    if (!base) {
        BSTScatterTable_Resize_a9560(t);
        goto again;
    }
    unsigned mask = t->capacity - 1;  // src: GUESS (medium)
    Ent* home = &((Ent*)base)[(h & mask)];  // src: GUESS (medium)
    Ent* p = home;  // src: GUESS (medium)
    if (home->q[3]) {
        do {
            if (p->q[0] == *key) {
                UnlinkedTypes_Value_assign(&p->q[1], (void*)val);
                return 1;
            }
            p = (Ent*)p->q[3];
        } while (p != (Ent*)t->sentinel);
        int freecnt = t->free;  // src: GUESS (medium)
        Ent* fr = 0;  // src: GUESS (medium)
        if (!freecnt) {
            BSTScatterTable_Resize_a9560(t);
            goto again;
        }
        unsigned idx = t->good;  // src: GUESS (low)
        do {
            idx = mask & (idx - 1);
            t->good = idx;
            Ent* c = &((Ent*)base)[idx];  // src: GUESS (low)
            if (c->q[3]) c = fr;
            fr = c;
        } while (!fr);
        t->free = freecnt - 1;
        unsigned occupantHash;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&occupantHash, home->q[0]);
        Ent* hh = &((Ent*)base)[(occupantHash & (t->capacity - 1))];  // src: GUESS (low)
        if (home == hh) {
            BSScript_Internal_InitValueEntry_ctor(fr, home->q[3], key, val);
            home->q[3] = (unsigned long long)fr;
        } else {
            Ent* q = (Ent*)hh->q[3];  // src: GUESS (low)
            while (q != home) {
                hh = q;
                q = (Ent*)q->q[3];
            }
            *fr = *home;
            hh->q[3] = (unsigned long long)fr;
            BSScript_Internal_InitValueEntry_ctor(home, (unsigned long long)t->sentinel, key, val);
        }
    } else {
        BSScript_Internal_InitValueEntry_ctor(home, (unsigned long long)t->sentinel, key, val);
        --*(int*)&t->free;
    }
    return 1;
}
