// name: BSStringArray::AppendString  // src: GUESS (confidence: medium) (reserves a 16-byte BSTArray slot via ReserveSlot, zeroes it, then assigns the string into it)
// sub_14010e330: reserve a BSTArray slot (16 bytes), zero it, and assign string a2 into it; returns slot index or -1.
#include "global_names.h"  // global names

namespace {
// Struct_14010e330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010e330_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010e330_a1) == 0x18, "Struct_14010e330_a1 layout");
}

namespace {
// Struct_14010e330_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010e330_slot {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010e330_slot) == 0x10, "Struct_14010e330_slot layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct BSStr;
struct IAllocatorFunctor;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_14010e330(Struct_14010e330_a1* stringArray /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    struct Fn { void* vt; char* self; } f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)stringArray;
    unsigned v = BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f, stringArray->capacity, 0x10);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (v != 0xFFFFFFFFu) {
        Struct_14010e330_slot* slot = (Struct_14010e330_slot*)(*(char**)stringArray + ((size_t)v << 4));
        slot->text = 0;
        slot->unk08 = 0;
        BSString_Set_0d710((BSStr*)slot, src, 0);
    }
    return v;
}
