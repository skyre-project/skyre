// name: BSScrapArray::ReserveAdditional  // src: GUESS (confidence: medium) (adds n to size+0x18, grows via scrap allocator functor only when exceeding capacity+0x10)
// sub_1401eb9a0 -- scrap-array "reserve n more": if size(+0x18) + n exceeds capacity(+0x10), grow the
// 8-byte-element block through the scrap allocator functor (vtbl_1417efb40 over the array).
#include "types/_nested.h"
#include "tag_scope_static_init.h"

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned int oldCap, unsigned int newCap, int elemSize);  // 140ce0c10

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (high) functor vtable pointer
    void* arr;  // src: GUESS (high) array being wrapped
    __forceinline ScrapFunctor(void* arrPtr /* src: GUESS (high) array being wrapped */) : vt(vtbl_1417efb40), arr(arrPtr) {}
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
}

extern "C" void sub_1401eb9a0(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {
    unsigned cap = arr->capacity;  // src: GUESS (medium) capacity field
    unsigned need = (unsigned)n + arr->size;  // src: GUESS (medium) size + n
    if (need > cap) {
        ScrapFunctor f(((char*)arr));  // src: GUESS (high) functor wrapping the array
        BSTArrayBase_SetAllocSize(&arr->size, &f, cap, need, 8);
    }
}
