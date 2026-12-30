#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e476a0_table: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e476a0_table {
    unsigned char _pad_0[0x10];
    long long probe;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* fontHandle;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e476a0_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e476a0_self::unk00; class not known)
struct Struct_140e476a0_self_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e476a0_self_unk00) == 0x10, "Struct_140e476a0_self_unk00 layout");
}

namespace {
// Struct_140e476a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e476a0_self {
    Struct_140e476a0_self_unk00* table;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140e476a0_self) == 0x8, "Struct_140e476a0_self layout");
}
// sub_140e476a0  name: DestroyEntryTable  // src: GUESS (confidence: medium) (walks 0x18-stride entries, frees each +0x20 payload, marks slots -2, then frees the table and nulls )
// sub_140e476a0 -- destroy a 0x18-stride entry table owned through *self: each live entry's +0x20
// payload goes to sub_140d4fb80 (when non-null), the slot is marked -2, then the table is freed.

extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" void* DAT_143275ae0;

namespace {
inline void mm_free(void* p) {
    void** vt = *(void***)GMemory_pGlobalHeap;
    ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}
}  // namespace

extern "C" void sub_140e476a0(Struct_140e476a0_self* self) {
    if (self->table == 0) return;
    unsigned long long count = self->table->unk08 + 1;  // src: GUESS (medium) entry count, stored at +8 plus one
    u64 offset = 0;  // src: GUESS (medium) byte offset of the current 0x18-byte entry
    do {
        char* table = (char*)self->table;  // src: GUESS (medium) entry table base
        if (((Struct_140e476a0_table*)((char*)table + offset))->probe != -2) {
            if (((Struct_140e476a0_table*)((char*)table + offset))->fontHandle != 0) GFxFontHandle_Release(((Struct_140e476a0_table*)((char*)table + offset))->fontHandle);
            ((Struct_140e476a0_table*)((char*)table + offset))->probe = -2;
        }
        offset += 0x18;
        --count;
    } while (count != 0);
    mm_free(self->table);
    self->table = 0;
}
