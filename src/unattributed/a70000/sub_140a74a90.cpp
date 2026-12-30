// name: BSStringArray::AppendString  // src: GUESS (confidence: medium) (grows the array via ReserveSlot, initializes a 16-byte BSString slot, assigns src or default, return)
// sub_140a74a90: append a 16-byte BSString-style slot to a BSTArray-like container and assign a string into it; returns the new index.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a74a90_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74a90_src {
    void* text;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140a74a90_src) == 0x8, "Struct_140a74a90_src layout");
}

namespace {
// Struct_140a74a90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74a90_slot {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a74a90_slot) == 0x10, "Struct_140a74a90_slot layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" unsigned sub_140a74a90(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_140a74a90_src* src /* src: GUESS (medium) */) {
    void* allocFunctor[4];  // src: GUESS (medium) stack allocator functor passed to the grow call
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocFunctor,  // src: GUESS (low)
                                                   array->capacity, 0x10);  // src: GUESS (medium) index of the newly appended slot
    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    Struct_140a74a90_slot* slot = &((Struct_140a74a90_slot*)(*(char**)array))[(unsigned long long)index];  // src: GUESS (medium) 16-byte element at index
    slot->unk00 = 0;
    slot->unk08 = 0;
    char* text = str_Empty_19;  // src: GUESS (medium) default string when *src is null
    if (src->text)
        text = (char*)src->text;
    BSString_Set_0d710(slot, text, 0);
    return index;  // src: GUESS (low)
}
