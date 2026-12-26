// name: `anonymous namespace'::AddPackagesToListFunc::VisitPackage  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of PackageList::IPackageVisitor; 1 of 1 other sourced functions in this slot have the name)
// sub_1406c3d70: add a2 to the scrap pointer array at a1->+8 if absent; always returns 1.
#include "types/_A0xafcbe69d__AddPackagesToListFunc.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
// BSScrapArray: allocator +0, data +8, capacity +0x10, size +0x18 (count was at +0x14: padding read as the count, so
// the scan walked a null data pointer on the coc path)
struct ArrHdr {
    char pad0[8];
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned count;
    unsigned pad1c;
};
static_assert(sizeof(ArrHdr) == 0x20, "BSScrapArray");
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1406c3d70_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1406c3d70_fn {
    void* vtbl;                         // 00
    ArrHdr* owner;                      // 08
};
extern "C" __int64 sub_1406c3d70(_A0xafcbe69d__AddPackagesToListFunc* self /* src: GUESS (medium) owner holding scrap array at +8 */, TESPackage* item /* src: GUESS (medium) item pointer to add */) {
    if (item) {
        ArrHdr* scrapArray = (ArrHdr*)self->packages;  // src: GUESS (medium) BSScrapArray at owner+8
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (high) 0xFFFFFFFF means not found
        unsigned count = scrapArray->count;  // src: GUESS (medium) element count
        if (count) {
            unsigned i = 0;  // src: GUESS (high) linear scan index
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                foundIdx = i;
                if (scrapArray->data[i] != (void*)item) foundIdx = 0xFFFFFFFF;
                i++;
            } while (i < count);
        }
        if (foundIdx != 0xFFFFFFFF) return 1;
        Struct_1406c3d70_fn allocFunctor;  // src: GUESS (medium) allocator functor: vtbl then array header
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = scrapArray;
        unsigned newIdx = BSTArrayBase_AddUninitialized(&scrapArray->count, &allocFunctor, scrapArray->cap, 8);  // src: GUESS (medium) grows array, returns new slot
        if (newIdx != 0xFFFFFFFF) scrapArray->data[newIdx] = item;
    }
    return 1;
}
