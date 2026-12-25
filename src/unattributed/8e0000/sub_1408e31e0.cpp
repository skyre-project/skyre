// name: BSScrapArray::Initialize  // src: GUESS (confidence: medium) (zeroes array header, allocates count elements of size 0x18, returns container; called from a constru)
// sub_1408e31e0: init BSScrapArray-backed container at a1 (zero header, alloc n elems of size 0x18), returns a1
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}
extern "C" char* sub_1408e31e0(clib::BSScrapArray<void>* container /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    // zero the array header: data pointer, size and capacity
    container->allocator = 0;
    container->data = 0;
    container->capacity = 0;
    BSTArrayBase_ctor(&container->size);  // src: GUESS (low)
    AllocFunctor f(((char*)container));  // src: GUESS (low)
    BSTArrayBase_InitialReserve(&container->size, &f, count, 0x18);  // src: GUESS (low)
    return (char*)container;  // src: GUESS (low)
}
