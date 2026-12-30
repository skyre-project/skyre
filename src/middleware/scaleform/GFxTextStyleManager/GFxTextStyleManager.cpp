// GFxTextStyleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextStyleManager.h
#include "types/GFxTextStyleManager.h"
// Retail 0x140e34580 (199 B, leaf). The string compare is an inlined strcmp on (ptr & ~3) + 0xc.
namespace {
// Struct_140e34580_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34580_base {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e34580_base) == 0x10, "Struct_140e34580_base layout");
}
namespace {
// Struct_140e34580_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34580_key {
    int keyType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned long long hashValue;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34580_key) == 0x18, "Struct_140e34580_key layout");
}
namespace {
// Struct_140e34580_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e34580_e {
    long long index;                    // 00  src: GUESS (low)
    int keyType;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long name;           // 10  src: GUESS (medium)
    unsigned long long hashValue;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e34580_e) == 0x20, "Struct_140e34580_e layout");
}

// sub_140e34580  name: GFxTextStyleManager::StringIntHashMap_FindIndex  // src: GUESS (confidence: high) (open hash table lookup: entries of 0x28 bytes {next, int key, string, hash} after a mask at +8; key = {int id, tagged string ptr, hash}; returns the entry index or -1)
// Retail 0x140e34580 (199 B, leaf). The string compare is an inlined strcmp on (ptr & ~3) + 0xc.
long long GFxTextStyleManager::GFxTextStyleManager_StringIntHashMap_FindIndex(void* key__p) {
    SKD_FN(140e34580);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140e34580_key* key /* src: GUESS (medium) */ = (Struct_140e34580_key*)key__p;
    Struct_140e34580_base* base = (Struct_140e34580_base*)*((char**)self);  // src: GUESS (high)
    if (!base) return -1;
    unsigned long long mask = base->mask;  // src: GUESS (high)
    unsigned long long h = key->hashValue & mask;  // src: GUESS (high)
    long long idx = h;  // src: GUESS (medium)
    Struct_140e34580_e* e = (Struct_140e34580_e*)(&((unsigned long long*)base)[h * 5 + 2]);  // src: GUESS (medium)
    if (e->index == -2) return -1;
    if ((e->hashValue & mask) != h) return -1;
    for (;;) {
        if ((e->hashValue & mask) == h && e->keyType == key->keyType) {
            // Compare the tagged string pointers; low two bits are tag bits, not address bits.
            const unsigned char* s1 = (const unsigned char*)((e->name & ~3ull) + 0xc);  // src: GUESS (medium)
            const unsigned char* s2 = (const unsigned char*)((key->name & ~3ull) + 0xc);  // src: GUESS (medium)
            int d;  // src: GUESS (medium)
            for (;;) {
                unsigned c1 = *s1, c2 = *s2;  // src: GUESS (medium)
                d = (int)c1 - (int)c2;
                if (d) break;
                ++s1;
                ++s2;
                if (!c2) break;
            }
            if (!d) return idx;
        }
        idx = e->index;
        if (idx == -1) return -1;
        e = (Struct_140e34580_e*)(&((unsigned long long*)base)[((unsigned long long)idx * 5 + 2)]);
    }
}
