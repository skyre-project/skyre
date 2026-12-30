// name: GHashSetBase<GFxFontResource*>::Set  // src: GUESS (confidence: medium) (puts a font into the chained table or over the equal one)
// Hash map find-or-insert (open addressing with chaining, 24-byte entries); resizes via sub_140e73250.
#include <windows.h>

namespace {
// Struct_140e6d1c0_tb_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6d1c0_tb_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e6d1c0_tb_el) == 0x18, "Struct_140e6d1c0_tb_el layout");
}

namespace {
// Struct_140e6d1c0_tb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d1c0_tb {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e6d1c0_tb) == 0x10, "Struct_140e6d1c0_tb layout");
}

namespace {
// Struct_140e6d1c0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d1c0_t {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e6d1c0_t) == 0x10, "Struct_140e6d1c0_t layout");
}

namespace {
// Struct_140e6d1c0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d1c0_e {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long index;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e6d1c0_e) == 0x28, "Struct_140e6d1c0_e layout");
}

namespace {
// Struct_140e6d1c0_ne: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d1c0_ne {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long index;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140e6d1c0_ne) == 0x28, "Struct_140e6d1c0_ne layout");
}
typedef unsigned long long u64;
extern "C" void GHashSetBase_setRawCapacity_73250(void* table, u64 heapAddr, u64 count);  // 140e73250
extern "C" u64 sub_140e6d1c0(u64* tableRef /* src: GUESS (low) */, u64 heapAddr /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (low) */) {
    u64 h = *keyPtr ^ (*keyPtr >> 6);
    Struct_140e6d1c0_t* t = (Struct_140e6d1c0_t*)*tableRef;
    if (t) {
        u64 m = t->unk08;
        if (5 * (u64)t->unk00 > 4 * m + 4)
            GHashSetBase_setRawCapacity_73250(tableRef, heapAddr, 2 * m + 2);
    } else {
        GHashSetBase_setRawCapacity_73250(tableRef, heapAddr, 8);
    }
    Struct_140e6d1c0_tb* tb = (Struct_140e6d1c0_tb*)*tableRef;
    u64 idx = (u64)tb->unk08 & h;
    ++tb->unk00;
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
            j = (u64)tb->unk08 & (j + 1);
        } while (((Struct_140e6d1c0_tb_el*)tb)[j].unk10 != 0xFFFFFFFFFFFFFFFEull);
        Struct_140e6d1c0_ne* ne = (Struct_140e6d1c0_ne*)((Struct_140e6d1c0_tb_el*)tb)[j].unk00;
        u64 hv = e->index;
        if (hv == idx) {
            ne->next = next;
            ne->index = e->index;
            ne->unk20 = e->unk20;
            result = *keyPtr;
            e->next = j;
        } else {
            u64* p = &((unsigned long long*)tb)[3 * hv + 2];
            while (*p != idx)
                p = &((unsigned long long*)tb)[3 * *p + 2];
            ne->next = next;
            ne->index = e->index;
            ne->unk20 = e->unk20;
            *p = j;
            result = *keyPtr;
            e->next = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    e->unk20 = result;
    e->index = idx;
    return result;
}
