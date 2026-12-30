// name: BSTArray::AddUninitialized_14091ea80  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
#include "global_names.h"  // global names

namespace {
// Struct_14091ea80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ea80_p {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091ea80_p) == 0x18, "Struct_14091ea80_p layout");
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_14091ea80(void* holder /* src: GUESS (high) */) {
    struct Functor {
        void* vt;
        void* owner;
    };
    Struct_14091ea80_p* p = (Struct_14091ea80_p*)holder;
    try {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = holder;
        return BSTArrayBase_AddUninitialized((unsigned*)&p->count, (IAllocatorFunctor*)&f,
                                             p->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
