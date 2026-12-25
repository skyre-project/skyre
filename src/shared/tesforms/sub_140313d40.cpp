// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table insert with key overwrite, collision relocation, and Rehash growth via sub_140314d70)
// sub_140313d40 - hash-map Insert/SetAt: scatter table of 24-byte entries {u32 key, u64 value,
// next*} at map+0x20 (capacity +4, free count +8, free cursor +0xc, end sentinel +0x10).
// Finds key (overwrite value) or inserts it, relocating a colliding entry that is not in its
// home bucket; grows the table via sub_140314d70 when no free slot exists. Always true.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140313d40_home: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140313d40_home {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140313d40_home) == 0x18, "Struct_140313d40_home layout");
}

namespace {
// Struct_140313d40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313d40_c {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140313d40_c) == 0x18, "Struct_140313d40_c layout");
}

namespace {
// Struct_140313d40_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313d40_i {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140313d40_i) == 0x18, "Struct_140313d40_i layout");
}

namespace {
// Struct_140313d40_realHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313d40_realHome {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140313d40_realHome) == 0x18, "Struct_140313d40_realHome layout");
}

namespace {
struct Struct_140313d40_e;
}

namespace {
// Struct_140313d40_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313d40_e {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    Struct_140313d40_e* unk10;          // 10
};
static_assert(sizeof(Struct_140313d40_e) == 0x18, "Struct_140313d40_e layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Rehash_14d70(void* map);  // 140314d70

extern "C" char sub_140313d40(clib::BSTScatterTableBody* map /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, s64* val /* src: GUESS (high) */) {
    unsigned keyHashOut;  // src: GUESS (high) out-param of sub_140ce2570
    unsigned homeHashOut;  // src: GUESS (high) out-param of sub_140ce2570
    BSCRC32_CRC_4Bytes(&keyHashOut, *key);
    unsigned keyHash = keyHashOut;  // src: GUESS (medium) hash of the key
    char* base;  // src: GUESS (medium) entry table at map+0x20
    for (;;) {
        base = (char*)map->entries;
        if (base)
            break;
    grow:
        // no table or no free slot: rehash, then retry the lookup
        BSTScatterTable_Rehash_14d70(map);
    }
    unsigned mask = map->capacity - 1;  // src: GUESS (medium) bucket index mask
    Struct_140313d40_home* home = (Struct_140313d40_home*)&((Struct_Holder_cap_el*)base)[(keyHash & mask)];  // src: GUESS (medium) home bucket of key
    if (home->unk10) {
        Struct_140313d40_e* e = (Struct_140313d40_e*)&((Struct_Holder_cap_el*)base)[(keyHash & (map->capacity - 1))];  // src: GUESS (medium) chain walker
        do {
            if (e->unk00 == *key) {
                e->unk08 = *val;
                return 1;
            }
            e = e->unk10;
        } while ((char*)e != (char*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium) free slot count
        Struct_140313d40_home* slot = 0;  // src: GUESS (medium) free slot for insertion
        if (!freeCount)
            goto grow;
        unsigned cur = map->good;  // src: GUESS (medium) free cursor
        // scan backwards from the cursor for an empty bucket
        do {
            cur = mask & (cur - 1);
            map->good = cur;
            Struct_140313d40_c* c = (Struct_140313d40_c*)&((Struct_Holder_cap_el*)base)[cur];  // src: GUESS (low) candidate free entry
            if (c->unk10)
                c = (Struct_140313d40_c*)slot;
            slot = (Struct_140313d40_home*)c;
        } while (!slot);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&homeHashOut, *(unsigned*)home);
        Struct_140313d40_realHome* realHome = (Struct_140313d40_realHome*)&((Struct_Holder_cap_el*)base)[(homeHashOut & (map->capacity - 1))];  // src: GUESS (medium) true home bucket of colliding entry
        if ((char*)home == (char*)realHome) {
            long long nxt = home->unk10;  // src: GUESS (medium) chain link to keep
            *(unsigned*)slot = *key;
            slot->unk08 = *val;
            slot->unk10 = nxt;
            home->unk10 = (long long)slot;
        } else {
            // colliding entry is out of its home bucket: move it to the free slot
            Struct_140313d40_i* i = (Struct_140313d40_i*)realHome->unk10;  // src: GUESS (low) chain iterator
            for (; (char*)i != (char*)home; i = (Struct_140313d40_i*)i->unk10)
                realHome = (Struct_140313d40_realHome*)i;
            ((long long*)slot)[0] = ((long long*)home)[0];
            slot->unk08 = home->unk08;
            slot->unk10 = home->unk10;
            realHome->unk10 = (long long)slot;
            long long sent = (long long)map->sentinel;  // src: GUESS (medium) end sentinel
            *(unsigned*)home = *key;
            home->unk08 = *val;
            home->unk10 = sent;
        }
    } else {
        long long sent = (long long)map->sentinel;  // src: GUESS (medium) end sentinel
        *(unsigned*)home = *key;
        home->unk08 = *val;
        home->unk10 = sent;
        --*(int*)&map->free;
    }
    return 1;
}
