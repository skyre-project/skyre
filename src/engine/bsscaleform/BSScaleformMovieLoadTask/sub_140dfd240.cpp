// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with grow-on-load, free-slot probe, refcounted value insert; folder class does)
#include "skd_ints.h"

namespace {
// Struct_140dfd240_unk00: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140dfd240_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfd240_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd240_base_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long nextSlot;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfd240_base_el) == 0x18, "Struct_140dfd240_base_el layout");
}

namespace {
// Struct_140dfd240_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd240_base_2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfd240_base_2) == 0x10, "Struct_140dfd240_base_2 layout");
}

namespace {
struct Struct_140dfd240_base;
}

// Opaque_140dfd240_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfd240_ctx;

namespace {
// Struct_140dfd240_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd240_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long probe;           // 10  src: GUESS (low)
    unsigned long long index;           // 18  src: GUESS (low)
    void* inserted;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfd240_freeSlot) == 0x28, "Struct_140dfd240_freeSlot layout");
}

namespace {
// Struct_140dfd240_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd240_table {
    Struct_140dfd240_base* hdr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfd240_table) == 0x8, "Struct_140dfd240_table layout");
}
typedef unsigned long long u64;
extern "C" void* GFxTextFormatPtrWrapper_GFxTextFormat_assign(void* self, void* src);  // 140dfd660
extern "C" long long BSTHashMap_Resize_00b00(void* tbl, void* ctx, unsigned long long count);  // 140e00b00

// Hash-table insert (chained, 0x18-byte slots, refcounted value); grows table when needed.
extern "C" int* sub_140dfd240(Struct_140dfd240_table* table /* src: GUESS (medium) */, Opaque_140dfd240_ctx* ctx /* src: GUESS (medium) */, int** value /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    u64* hdr = (u64*)table->hdr;  // src: GUESS (medium) header: [0]=count, [1]=mask
    u64 newcnt = 8;  // src: GUESS (medium) initial capacity
    bool grow = true;  // src: GUESS (medium) first insert always grows
    if (hdr) {
        u64 mask = ((Struct_140dfd240_unk00*)hdr)->sizeMask;  // src: GUESS (medium) bucket mask
        grow = 5ULL * hdr[0] > 4 * mask + 4;  // src: GUESS (medium) load-factor check
        newcnt = 2 * mask + 2;
    }
    if (grow)
        BSTHashMap_Resize_00b00(table, ctx, newcnt);

    Struct_140dfd240_base_2* base = (Struct_140dfd240_base_2*)table->hdr;  // src: GUESS (medium) bucket array base
    u64 idx = base->sizeMask & hash;  // src: GUESS (medium) bucket index
    ++*(u64*)base;
    base = (Struct_140dfd240_base_2*)table->hdr;
    Struct_140dfd240_freeSlot* slot = (Struct_140dfd240_freeSlot*)((Struct_140dfd240_base_el*)base)[idx].unk00;  // src: GUESS (medium) slot for idx
    u64 cur = slot->probe;  // src: GUESS (medium) slot key/state
    void* inserted;  // src: GUESS (medium) returned value pointer
    if (cur == 0xFFFFFFFFFFFFFFFEULL) {
        slot->probe = 0xFFFFFFFFFFFFFFFFULL;
        inserted = *(void**)value;
        if (inserted) {
            ++*(int*)inserted;
            inserted = *(void**)value;
        }
        slot->inserted = inserted;
    } else {
        u64 probe = idx;  // src: GUESS (medium) free-slot search index
        do {
            probe = base->sizeMask & (probe + 1);
        } while (((Struct_140dfd240_base_el*)base)[probe].nextSlot != 0xFFFFFFFFFFFFFFFEULL);
        Struct_140dfd240_freeSlot* freeSlot = (Struct_140dfd240_freeSlot*)((Struct_140dfd240_base_el*)base)[probe].unk00;  // src: GUESS (medium) free slot
        u64 chain = slot->index;  // src: GUESS (medium) chain link of slot
        if (chain == idx) {
            freeSlot->probe = cur;
            freeSlot->index = slot->index;
            void* obj = slot->inserted;  // src: GUESS (medium) refcounted value
            if (obj) {
                ++*(int*)obj;
                obj = slot->inserted;
            }
            freeSlot->inserted = obj;
            inserted = GFxTextFormatPtrWrapper_GFxTextFormat_assign(&slot->inserted, value);
            slot->probe = probe;
        } else {
            u64* link = &((Struct_140dfd240_base_el*)base)[chain].nextSlot;  // src: GUESS (medium) walks chain to predecessor
            while ((u64)(*link) != idx)
                link = &((Struct_140dfd240_base_el*)base)[((u64)(*link))].nextSlot;
            freeSlot->probe = cur;
            freeSlot->index = slot->index;
            void* obj = slot->inserted;  // src: GUESS (medium) refcounted value
            if (obj) {
                ++*(int*)obj;
                obj = slot->inserted;
            }
            freeSlot->inserted = obj;
            *link = probe;
            inserted = GFxTextFormatPtrWrapper_GFxTextFormat_assign(&slot->inserted, value);
            slot->probe = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    slot->index = idx;
    return (int*)inserted;
}
