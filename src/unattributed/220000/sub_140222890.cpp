// name: BSTArray::BSTArray  // src: GUESS (confidence: high) (runs the allocator and base constructors, then reserves the given count of 8-byte items)
// sub_140222890: init two sub-objects at a1 and a1+0x10, then run BSTArrayAllocatorFunctor-based array init with (n=a2, align 8); returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_140222890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140222890_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140222890_self) == 0x18, "Struct_140222890_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417e16e8[];

extern "C" char* sub_140222890(Struct_140222890_self* self /* src: GUESS (high) */, unsigned int n /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;
        char* self;
    };
    try {
        BSTArrayHeapAllocator_ctor(self);
        BSTArrayBase_ctor(&self->count);
        Functor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        // array init with align 8 via allocator functor
        BSTArrayBase_InitialReserve(&self->count, &functor, n, 8);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
