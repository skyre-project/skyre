// name: BSScrapArray::Append  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores the 8-byte value at that index, returns the in)
// Allocates a slot in a1's BSScrapArray via sub_140ce0a20 and stores *a2 into it if the index is valid.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocF {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
    void* pad[2];  // src: GUESS (low)
    AllocF(char* s) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s), pad() {}
    ~AllocF() {}
};
}

extern "C" unsigned sub_1406efc70(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocF f(((char*)scrapArray));
    unsigned index = BSTArrayBase_AddUninitialized(&scrapArray->size, &f, scrapArray->capacity, 8);  // src: GUESS (low)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)scrapArray->data)[index] = *value;
    return index;  // src: GUESS (low)
}
