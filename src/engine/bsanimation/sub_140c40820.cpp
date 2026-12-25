// name: BSScrapArray append  // src: GUESS (confidence: medium) (scrap-array allocator pattern, returns slot index)
// Scrap-array append: reserve a slot via BSScrapArrayAllocator, copy-construct element, stamp +8 field from src.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c40820_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40820_elem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c40820_elem) == 0x10, "Struct_140c40820_elem layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned sub_140c40820(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, Struct_140c40820_elem* srcElem /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (medium)
    unsigned index;  // src: GUESS (high)
    allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator[1] = scrapArray;
    index = BSTArrayBase_AddUninitialized(&scrapArray->size, allocator, scrapArray->capacity, 0x10);  // src: GUESS (low)
    allocator[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu) {
        // slot is 16 bytes; the +8 field is stamped from the source element after copy
        Struct_140c40820_elem* elem = (Struct_140c40820_elem*)((char*)scrapArray->data + 0x10 * index);  // src: GUESS (medium)
        BSFixedString_ctor_b1040(elem, srcElem);
        elem->unk08 = srcElem->unk08;
    }
    return index;  // src: GUESS (low)
}
