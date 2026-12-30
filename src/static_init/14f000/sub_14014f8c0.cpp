// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing set with free count, probe cursor, chain sentinel, rehash-on-full; looks like a Beth)
// sub_14014f8c0 -- insert a key into an open-addressing hash set with chained collision
// resolution (each bucket is {key, next}; the table base is self+0x20, capacity-1 mask at
// self+4, free count at self+8, probe cursor at self+0xc, chain sentinel at self+0x10).
// Hashes the key (sub_140ce25f0), finds/creates its home bucket, follows the chain to detect
// duplicates, and on a collision relocates the occupant of the home slot to a free bucket.
// Rehashes (sub_14014fd90) and retries when the table is absent or full. Returns true.

namespace {
// Struct_14014f8c0_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 7 accesses, class not known)
struct Struct_14014f8c0_home {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14014f8c0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14014f8c0_tbl_el {
    unsigned char unk00[0x10];          // 00
};
}

namespace {
// Struct_14014f8c0_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_14014f8c0_slot {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14014f8c0_hb: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14014f8c0_hb {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14014f8c0_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14014f8c0_it {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14014f8c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f8c0_p {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned int freeCursor;                 // 0C  src: GUESS (medium)
    long long sentinel;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long table;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14014f8c0_p) == 0x28, "Struct_14014f8c0_p layout");
}
extern "C" void BSCRC32_CRC_8Bytes(void*, long long);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_4fd90(void*);  // 14014fd90

extern "C" char sub_14014f8c0(long long set /* src: GUESS (low) */, long long* key /* src: GUESS (low) */) {
    Struct_14014f8c0_p* p = (Struct_14014f8c0_p*)set;
    unsigned h[2];
    BSCRC32_CRC_8Bytes(h, *key);
    unsigned hv = h[0];

    for (;;) {
        long long tbl = p->table;
        if (tbl != 0) {
            unsigned   mask = p->capacity - 1;
            long long* home = (long long*)((unsigned long long)(mask & hv) * 0x10 + tbl);

            if (((Struct_14014f8c0_home*)home)->next == 0) {
                home[0] = *key;
                ((Struct_14014f8c0_home*)home)->next = p->sentinel;
                p->freeCount -= 1;
                return 1;
            }

            long long* cur = home;
            do {
                if (cur[0] == *key) return 1;
                cur = (long long*)((Struct_14014f8c0_home*)cur)->next;
            } while (cur != (long long*)p->sentinel);

            if (p->freeCount != 0) {
                unsigned   cursor = p->freeCursor;
                long long* slot = 0;
                long long* cand;
                do {
                    cursor = (cursor - 1) & mask;
                    cand = (long long*)&((Struct_14014f8c0_tbl_el*)tbl)[(unsigned long long)cursor];
                    p->freeCursor = cursor;
                    if (((Struct_14014f8c0_slot*)cand)->next != 0) cand = slot;
                    slot = cand;
                } while (cand == 0);

                p->freeCount -= 1;
                if (cand != 0) {
                    unsigned h2[2];
                    BSCRC32_CRC_8Bytes(h2, home[0]);
                    long long* hb = (long long*)((unsigned long long)(mask & h2[0]) * 0x10 + tbl);
                    if (home == hb) {
                        long long nx = ((Struct_14014f8c0_home*)home)->next;
                        cand[0] = *key;
                        ((Struct_14014f8c0_slot*)cand)->next = nx;
                        ((Struct_14014f8c0_home*)home)->next = (long long)cand;
                    } else {
                        long long* pred = hb;
                        for (long long* it = (long long*)((Struct_14014f8c0_hb*)hb)->next; it != home; it = (long long*)((Struct_14014f8c0_it*)it)->next)
                            pred = it;
                        long long nx = ((Struct_14014f8c0_home*)home)->next;
                        cand[0] = home[0];
                        ((Struct_14014f8c0_slot*)cand)->next = nx;
                        ((Struct_14014f8c0_hb*)pred)->next = (long long)cand;
                        home[0] = *key;
                        ((Struct_14014f8c0_home*)home)->next = p->sentinel;
                    }
                    return 1;
                }
            }
        }
        BSTScatterTable_Grow_4fd90(p);
    }
}
