// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter table insert/overwrite, grow via sub_140314af0)
// sub_140313bb0 - hash-map Insert/SetAt: scatter table of 24-byte entries {u32 key, u64 value,
// next*} at map+0x20 (capacity +4, free count +8, free cursor +0xc, end sentinel +0x10).
// Finds key (overwrite value) or inserts it, relocating a colliding entry that is not in its
// home bucket; grows the table via sub_140314af0 when no free slot exists. Always true.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140313bb0_home: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140313bb0_home {
    unsigned char _pad_0[0x8];
    long long mappedValue;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313bb0_home) == 0x18, "Struct_140313bb0_home layout");
}

namespace {
// Struct_140313bb0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313bb0_c {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313bb0_c) == 0x18, "Struct_140313bb0_c layout");
}

namespace {
// Struct_140313bb0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313bb0_i {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313bb0_i) == 0x18, "Struct_140313bb0_i layout");
}

namespace {
// Struct_140313bb0_realHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313bb0_realHome {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313bb0_realHome) == 0x18, "Struct_140313bb0_realHome layout");
}

namespace {
struct Struct_140313bb0_e;
}

namespace {
// Struct_140313bb0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313bb0_e {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mappedValue;                    // 08  src: GUESS (medium)
    Struct_140313bb0_e* next;          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313bb0_e) == 0x18, "Struct_140313bb0_e layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_14af0(void* map);  // 140314af0

extern "C" char sub_140313bb0(clib::BSTScatterTableBody* map /* src: GUESS (medium) (scatter table object) */, unsigned* key /* src: GUESS (medium) (key to insert or find) */, s64* val /* src: GUESS (medium) (value stored with key) */) {
    unsigned hash;  // src: GUESS (low) (hash output of sub_140ce2570 for key)
    unsigned hash2;  // src: GUESS (low) (hash of the entry currently in home bucket)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned h = hash;  // src: GUESS (medium) (copy of key hash used for bucket index)
    char* base;  // src: GUESS (high) (entry array at map+0x20)
    for (;;) {
        base = (char*)map->entries;
        if (base)
            break;
    grow:
        BSTScatterTable_Grow_14af0(map);
    }
    unsigned mask = map->capacity - 1;  // src: GUESS (high) (capacity - 1, power-of-two mask)
    Struct_140313bb0_home* home = (Struct_140313bb0_home*)&((Struct_Holder_cap_el*)base)[(h & mask)];  // src: GUESS (high) (home bucket for key)
    if (home->next) {
        Struct_140313bb0_e* e = (Struct_140313bb0_e*)&((Struct_Holder_cap_el*)base)[(h & (map->capacity - 1))];  // src: GUESS (high) (chain walker from home bucket)
        do {
            if (e->key == *key) {
                e->mappedValue = *val;
                return 1;
            }
            e = e->next;
        } while ((char*)e != (char*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (high) (free slot count, map+8)
        Struct_140313bb0_home* slot;  // src: GUESS (high) (free entry chosen for insertion)
        slot = 0;
        if (!freeCount)
            goto grow;
        unsigned cur = map->good;  // src: GUESS (high) (free cursor, map+0xc)
        do {
            cur = mask & (cur - 1);
            map->good = cur;
            Struct_140313bb0_c* c = (Struct_140313bb0_c*)&((Struct_Holder_cap_el*)base)[cur];  // src: GUESS (medium) (candidate free entry)
            if (c->next)
                c = (Struct_140313bb0_c*)slot;
            slot = (Struct_140313bb0_home*)c;
        } while (!slot);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&hash2, *(unsigned*)home);
        Struct_140313bb0_realHome* realHome = (Struct_140313bb0_realHome*)&((Struct_Holder_cap_el*)base)[(hash2 & (map->capacity - 1))];  // src: GUESS (medium) (true home bucket of colliding entry)
        if ((char*)home == (char*)realHome) {
            long long nxt = home->next;  // src: GUESS (medium) (saved chain link of home entry)
            *(unsigned*)slot = *key;
            slot->mappedValue = *val;
            slot->next = nxt;
            home->next = (long long)slot;
        } else {
            // Colliding entry is not in its own home: move it to the free slot and take its place.
            Struct_140313bb0_i* i = (Struct_140313bb0_i*)realHome->next;  // src: GUESS (medium) (chain walker to find predecessor)
            for (; (char*)i != (char*)home; i = (Struct_140313bb0_i*)i->next)
                realHome = (Struct_140313bb0_realHome*)i;
            ((long long*)slot)[0] = ((long long*)home)[0];
            slot->mappedValue = home->mappedValue;
            slot->next = home->next;
            realHome->next = (long long)slot;
            long long sent = (long long)map->sentinel;  // src: GUESS (medium) (end sentinel)
            *(unsigned*)home = *key;
            home->mappedValue = *val;
            home->next = sent;
        }
    } else {
        long long sent = (long long)map->sentinel;  // src: GUESS (medium) (end sentinel)
        *(unsigned*)home = *key;
        home->mappedValue = *val;
        home->next = sent;
        --*(int*)&map->free;
    }
    return 1;
}
