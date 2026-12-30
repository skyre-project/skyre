// name: BSTArray::AddUninitialized<8>_1405ff500  // src: GUESS (confidence: high) (Calls BSTArrayBase::AddUninitialized on the array at a1+0x10 with a stack BSTArrayHeapAllocator functor, cap=a1[+8], arg 8)
// Calls sub_140ce0a20 on the array at a1+0x10 with a stack BSTArrayHeapAllocator functor, cap=a1[+8], arg 8.
#include "global_names.h"  // global names

namespace {
// Struct_1405ff500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ff500_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ff500_a1) == 0x18, "Struct_1405ff500_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405ff500(Struct_1405ff500_a1* self /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(self)};  // BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized((unsigned*)&self->count, (IAllocatorFunctor*)&allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
