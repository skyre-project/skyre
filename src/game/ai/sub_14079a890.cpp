// name: BSScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the item pointer, then increments its refcount)
// sub_14079a890 -- BSTArray<NiPointer<T>>::push_back(const NiPointer&) on a scrap-allocated array
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14079a890_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14079a890_item {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
extern "C" void sub_14079a890(clib::BSScrapArray<void>* scrapArray /* src: GUESS (high) */, s64* item /* src: GUESS (medium) */) {
    AF f;  // src: GUESS (low)
    f.vt = vtbl_1417efb40;
    f.arr = scrapArray;
    unsigned slot;  // src: GUESS (medium)
    // grow/allocate call; 0xffffffff means no slot was obtained
    try {
        slot = BSTArrayBase_AddUninitialized(&scrapArray->size, &f, scrapArray->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xffffffff) {
        ((long long*)scrapArray->data)[(unsigned long long)slot] = *item;
        // the stored NiPointer takes a reference on the object
        if (*item != 0) _InterlockedIncrement((volatile long*)&((Struct_14079a890_item*)(*item))->refCount[0]);
    }
}
