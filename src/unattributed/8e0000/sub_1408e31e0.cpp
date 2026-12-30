#include <new>
// name: BSScrapArray::Initialize  // src: GUESS (confidence: medium) (zeroes array header, allocates count elements of size 0x18, returns container; called from a constru)
// sub_1408e31e0: init BSScrapArray-backed container at a1 (zero header, alloc n elems of size 0x18), returns a1
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* a) throw(...);  // 140ce0ca0
extern "C" char* BSTArrayBase_ctor(void* a) throw(...);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a) throw(...);  // 140ce09f0
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    AllocFunctor(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s) {}
    ~AllocFunctor() { vt = DAT_1417efb40; }
};
struct ArraySize_1408e31e0 {
    ArraySize_1408e31e0() { BSTArrayBase_ctor(this); }
    ~ArraySize_1408e31e0() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned size;  // 00
};
struct ArrayBlock_1408e31e0 {
    ArrayBlock_1408e31e0() : items(nullptr), capacity(0), unk0C(0) {}
    void* items;      // 00
    unsigned capacity;  // 08
    unsigned unk0C;     // 0C
};
struct ReservedArray_1408e31e0 : ArrayBlock_1408e31e0 {
    ReservedArray_1408e31e0(unsigned a_count) : count(0) {
        AllocFunctor functor(this);
        BSTArrayBase_InitialReserve(&size, &functor, a_count, 0x18);
    }
    unsigned count;  // 10
    unsigned unk14;  // 14
    ArraySize_1408e31e0 size;      // 18
};
}

// body: MUDCRAB (bscore/ReservedArray_8e31e0.cpp)
extern "C" char* sub_1408e31e0(clib::BSScrapArray<void>* container /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) throw(...) {
    // the constructor is called on the given storage (MSVC form)
    ((ReservedArray_1408e31e0*)container)->ReservedArray_1408e31e0::ReservedArray_1408e31e0(count);
    return (char*)container;
}
