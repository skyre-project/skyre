// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (compares size+count against capacity, then grows via scrap allocator functor)
// sub_1403ba1d0: cloned from sub_1401eb9a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403ba1d0 -- scrap-array "reserve n more": if size(+0x18) + n exceeds capacity(+0x10), grow the
// 8-byte-element block through the scrap allocator functor (vtbl_1417efb40 over the array).
#include "types/_nested.h"
#include "tag_scope_static_init.h"

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned int oldCap, unsigned int newCap, int elemSize);  // 140ce0c10

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    __forceinline ScrapFunctor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
}

extern "C" void sub_1403ba1d0(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned cap = scrapArray->capacity;  // capacity  // src: GUESS (medium)
    unsigned need = (unsigned)count + scrapArray->size;  // size + count  // src: GUESS (medium)
    if (need > cap) {
        ScrapFunctor f(((char*)scrapArray));  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&scrapArray->size, &f, cap, need, 8);
    }
}
