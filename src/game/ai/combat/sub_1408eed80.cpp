// name: CombatRecord::CombatRecord  // src: GUESS (confidence: low) (copy-constructor shape: copies scalar fields from src, then rebuilds an 8-byte-element array table; )
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408eed80_srcEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408eed80_srcEntry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1408eed80_srcEntry) == 0x8, "Struct_1408eed80_srcEntry layout");
}

namespace {
// Struct_1408eed80_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eed80_table {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eed80_table) == 0x18, "Struct_1408eed80_table layout");
}

namespace {
// Struct_1408eed80_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408eed80_dst {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned char unk24[0x4];           // 24
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408eed80_dst) == 0x38, "Struct_1408eed80_dst layout");
}

namespace {
// Struct_1408eed80_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408eed80_src {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned char unk24[0x8];           // 24
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408eed80_src) == 0x48, "Struct_1408eed80_src layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

// name: CopyRecord  // src: GUESS (confidence: low) (copies scalar fields, then rebuilds 8-byte element table)

// Copy-constructs a record from src into dst and rebuilds its 8-byte-element table from src's array.
extern "C" char* sub_1408eed80(Struct_1408eed80_dst* dst /* src: GUESS (high) */, Struct_1408eed80_src* src /* src: GUESS (high) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    dst->unk18 = src->unk18;
    dst->unk20 = src->unk20;
    *(double*)&dst->unk24 = (*(double*)&src->unk24);
    Struct_1408eed80_table* table = (Struct_1408eed80_table*)&dst->unk30;  // src: GUESS (medium) (sub-object at +0x30)
    BSTArrayHeapAllocator_ctor(table);
    BSTArrayBase_ctor(&table->unk10);
    void* allocCtx[2];  // src: GUESS (medium) (allocator context for the element table)
    allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocCtx[1] = table;
    BSTArrayBase_InitialReserve(&table->unk10, &allocCtx, src->unk40, 8);
    allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned count = src->unk40;  // src: GUESS (medium) (element count)
    if (count) {
        Struct_1408eed80_srcEntry* srcEntry = (Struct_1408eed80_srcEntry*)src->unk30;  // src: GUESS (medium) (source element array)
        char* srcEnd = (char*)&((unsigned long long*)srcEntry)[(unsigned long long)count];  // src: GUESS (medium)
        for (; (char*)srcEntry != srcEnd; ++srcEntry) {
            void* slotCtx[3];  // src: GUESS (medium) (per-element allocator context)
            slotCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            slotCtx[1] = table;
            // Reserves one slot in the table (known as BSTArrayBase::ReserveSlot).
            unsigned slot = BSTArrayBase_AddUninitialized(&table->unk10, &slotCtx,  // src: GUESS (low)
                                                          table->unk08, 8);  // src: GUESS (medium) (slot index)
            slotCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFF) {
                char* data = table->unk00;  // src: GUESS (medium) (element storage)
                *(unsigned*)(data + 8 * (unsigned long long)slot) = *(unsigned*)srcEntry;
                *(unsigned*)(data + 8 * (unsigned long long)slot + 4) = srcEntry->unk04;
            }
        }
    }
    return (char*)dst;  // src: GUESS (low)
}
