// name: CombatStyle::CombatStyle  // src: GUESS (confidence: low) (default-inits fields, fills BSTArray at +0x30 by copying pairs from src, returns self copy-ctor shap)
// sub_1408eeeb0: init table object at a1 (BSTArray at a1+0x30) and copy src (a2) pairs into it; returns a1
#include "types/CombatPathDesc.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408eeeb0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408eeeb0_table {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408eeeb0_table) == 0x18, "Struct_1408eeeb0_table layout");
}

namespace {
// Struct_1408eeeb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408eeeb0_self {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    float unk20;                        // 20
    unsigned char unk24[0x4];           // 24
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408eeeb0_self) == 0x38, "Struct_1408eeeb0_self layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1419675c0;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_1408eeeb0(Struct_1408eeeb0_self* self /* src: GUESS (medium) */, CombatPathDesc* src /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = NiPoint3_ZERO;
    self->unk0C = g_HighProcessData_ctor_float;
    self->unk10 = g_HighProcessData_ctor_float_2;
    self->unk18 = 0;
    self->unk20 = kFloat_Neg1_copy2;
    *(unsigned long long*)&self->unk24 = 0;
    Struct_1408eeeb0_table* table = (Struct_1408eeeb0_table*)&self->unk30;  // src: GUESS (medium) BSTArray at self+0x30
    BSTArrayHeapAllocator_ctor(table);
    BSTArrayBase_ctor(&table->unk10);
    void* hdr[2];  // src: GUESS (medium) allocator functor + owner pair
    hdr[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    hdr[1] = table;
    BSTArrayBase_InitialReserve(&table->unk10, hdr, src->goals.size, 8);
    hdr[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned count = src->goals.size;  // src: GUESS (medium) pair count
    if (count) {
        unsigned* it = (unsigned int*)src->goals.data;  // src: GUESS (medium) source pair cursor
        unsigned* end = it + 2 * count;  // src: GUESS (medium) end of pairs
        for (; it != end; it += 2) {
            void* tmp[2];  // src: GUESS (medium) per-pair allocator functor
            tmp[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            tmp[1] = table;
            unsigned index = BSTArrayBase_AddUninitialized(&table->unk10, tmp, table->unk08, 8);  // src: GUESS (medium) slot index
            tmp[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu) {
                char* data = table->unk00;  // src: GUESS (medium) element storage
                *(unsigned*)(data + 8ULL * index) = it[0];
                *(unsigned*)(data + 8ULL * index + 4) = it[1];
            }
        }
    }
    return (char*)self;  // src: GUESS (low)
}
