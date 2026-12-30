// name: GHashSetBase<GFxFontResource*>::Set  // src: GUESS (confidence: medium) (puts a font into the chained table or over the equal one)
// Hash map find-or-insert (open addressing with chaining, 24-byte entries); resizes via sub_140e73250.
#include <windows.h>

namespace {
// Struct_140e6d1c0_tb_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6d1c0_tb_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d1c0_tb_el) == 0x18, "Struct_140e6d1c0_tb_el layout");
}

namespace {
// Struct_140e6d1c0_tb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d1c0_tb {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d1c0_tb) == 0x10, "Struct_140e6d1c0_tb layout");
}

namespace {
// Struct_140e6d1c0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d1c0_t {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d1c0_t) == 0x10, "Struct_140e6d1c0_t layout");
}

namespace {
// Struct_140e6d1c0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d1c0_e {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long index;           // 18  src: GUESS (low)
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d1c0_e) == 0x28, "Struct_140e6d1c0_e layout");
}

namespace {
// Struct_140e6d1c0_ne: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d1c0_ne {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long index;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d1c0_ne) == 0x28, "Struct_140e6d1c0_ne layout");
}
typedef unsigned long long u64;
extern "C" void GHashSetBase_setRawCapacity_73250(void* table, u64 heapAddr, u64 count);  // 140e73250
extern "C" u64 sub_140e6d1c0(u64* tableRef /* src: GUESS (low) */, u64 heapAddr /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (low) */) {
    u64 h = *keyPtr ^ (*keyPtr >> 6);
    Struct_140e6d1c0_t* t = (Struct_140e6d1c0_t*)*tableRef;
    if (t) {
        u64 m = t->sizeMask;
        if (5 * (u64)t->entryCount > 4 * m + 4)
            GHashSetBase_setRawCapacity_73250(tableRef, heapAddr, 2 * m + 2);
    } else {
        GHashSetBase_setRawCapacity_73250(tableRef, heapAddr, 8);
    }
    Struct_140e6d1c0_tb* tb = (Struct_140e6d1c0_tb*)*tableRef;
    u64 idx = (u64)tb->sizeMask & h;
    ++tb->entryCount;
    tb = (Struct_140e6d1c0_tb*)*tableRef;
    Struct_140e6d1c0_e* e = (Struct_140e6d1c0_e*)((Struct_140e6d1c0_tb_el*)tb)[idx].unk00;
    u64 next = e->next;
    u64 result;
    if (next == 0xFFFFFFFFFFFFFFFEull) {
        e->next = 0xFFFFFFFFFFFFFFFFull;
        result = *keyPtr;
    } else {
        u64 j = idx;
        do {
            j = (u64)tb->sizeMask & (j + 1);
        } while (((Struct_140e6d1c0_tb_el*)tb)[j].nextInChain != 0xFFFFFFFFFFFFFFFEull);
        Struct_140e6d1c0_ne* ne = (Struct_140e6d1c0_ne*)((Struct_140e6d1c0_tb_el*)tb)[j].unk00;
        u64 hv = e->index;
        if (hv == idx) {
            ne->next = next;
            ne->index = e->index;
            ne->key = e->key;
            result = *keyPtr;
            e->next = j;
        } else {
            u64* p = &((unsigned long long*)tb)[3 * hv + 2];
            while (*p != idx)
                p = &((unsigned long long*)tb)[3 * *p + 2];
            ne->next = next;
            ne->index = e->index;
            ne->key = e->key;
            *p = j;
            result = *keyPtr;
            e->next = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    e->key = result;
    e->index = idx;
    return result;
}
