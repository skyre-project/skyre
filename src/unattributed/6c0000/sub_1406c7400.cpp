// name: BSTArray<BSTEventSink<DragonSoulGained::Event>*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BSTEventSink<DragonSoulGained::Event> * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_1406c7400: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct FunctorLocal {
    void** vt;
    char* owner;
};

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" long long sub_1406c7400(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    FunctorLocal allocFunctor;  // src: GUESS (medium) functor passed by address to the allocator
    try {
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
