// name: BSTScatterTable<u64,u64>::insert_or_assign  // src: GUESS (confidence: high) (same scatter-table insert logic as named sibling sub_140297930, with u64 key/value entries)
// sub_1404e5650 -- BSTScatterTable<u64 key, u64 value>::insert_or_assign (24-byte entries
// {key, value, next}; same template as sub_140297930, table: +4 capacity, +8 free count, +0xc last free index, +0x10 sentinel,
// +0x20 entries).  Hash via sub_140ce25f0.  Empty home slot -> store; key present -> overwrite value;
// otherwise take a free slot (scanning down from the last free index); if the home slot is occupied by
// a foreign chain the occupant is relocated there.  When the table is full / unallocated it grows
// (sub_1404e6710) and retries.  Always returns true.
#include "types/_nested.h"
#include "mem_tag_handle_ref_spin_guard.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void ScatterTable_Grow_e6710(void*);  // 1404e6710

namespace {
struct Entry {
    u64 key;
    u64 value;
    Entry* next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1404e5650(clib::BSTScatterTableBody* t, u64* key, u64* value) {
    u32 h;
    BSCRC32_CRC_8Bytes(&h, *key);
    u64 hv = h;
    for (;;) {
        Entry* ents = ((Entry*)t->entries);
        if (ents) {
            u32 mask = F_(u32, (char*)t, 4) - 1;
            Entry* e = ents + (hv & mask);
            if (!e->next) {
                e->key = *key;
                e->value = *value;
                e->next = ((Entry*)t->sentinel);
                --F_(u32, (char*)t, 8);
                return true;
            }
            Entry* p = e;
            do {
                if (p->key == *key) {
                    p->value = *value;
                    return true;
                }
                p = p->next;
            } while (p != ((Entry*)t->sentinel));
            Entry* fr = 0;
            u32 freeCount = F_(u32, (char*)t, 8);
            if (freeCount) {
                u32 idx = F_(u32, (char*)t, 0xc);
                do {
                    idx = (idx - 1) & mask;
                    Entry* c = ents + idx;
                    F_(u32, (char*)t, 0xc) = idx;
                    if (c->next) c = fr;
                    fr = c;
                } while (!fr);
                F_(u32, (char*)t, 8) = freeCount - 1;
            }
            if (fr) {
                u32 slotHash;
                BSCRC32_CRC_8Bytes(&slotHash, e->key);
                Entry* home = ents + ((F_(u32, (char*)t, 4) - 1) & slotHash);
                if (e == home) {
                    Entry* nx = e->next;
                    fr->key = *key;
                    fr->value = *value;
                    fr->next = nx;
                    e->next = fr;
                } else {
                    Entry* q = home;
                    while (q->next != e) q = q->next;
                    *fr = *e;
                    q->next = fr;
                    e->key = *key;
                    e->value = *value;
                    e->next = ((Entry*)t->sentinel);
                }
                return true;
            }
        }
        ScatterTable_Grow_e6710(t);
    }
}
