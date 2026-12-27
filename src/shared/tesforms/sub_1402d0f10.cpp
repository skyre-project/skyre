// name: BSTArray_NiPointer_NavMesh::~BSTArray  // src: GUESS (confidence: medium) (releases each NiPointer element via refcount, frees storage, resets count; destructor of cell navmes)
// sub_1402d0f10 -- destructor of the cell navmesh array (BSTArray<NiPointer<NavMesh>>): release every
// element (atomic refcount at +0x30, virtual deleting-dtor on the last ref), free the storage, reset the
// count (+0x10), then run the allocator/base teardown.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_NavArr_navMesh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NavArr_navMesh {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr) noexcept;  // 140ce0f30

namespace {
struct ArrBase {
    void** data;
    void* pad;
    ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrAlloc {
    unsigned size;
    ~ArrAlloc() { BSTArrayBase_dtor_e0ca0(this); }
};
struct NavArr : ArrBase {
    ArrAlloc a;
    ~NavArr() throw(...) {
        void** elem = data;  // src: GUESS (high) (walks the element slots of the array)
        if (elem) {
            if (a.size) {
                unsigned long long remaining = a.size;  // src: GUESS (high) (loop counter over size)
                do {
                    char* navMesh = (char*)*elem;  // src: GUESS (medium) (NiPointer target, refcount at +0x30)
                    // drop one ref; the last release runs the virtual deleting dtor (slot 0)
                    if (navMesh && _InterlockedExchangeAdd((volatile long*)&((Struct_NavArr_navMesh*)navMesh)->unk30[0], -1) == 1) {
                        typedef void (*Fn)(void*, int);
                        ((PolymorphicObject*)navMesh)->DeletingDtor(1);
                    }
                    ++elem;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            a.size = 0;
        }
    }
};
}

extern "C" void sub_1402d0f10(NavArr* arr /* src: GUESS (high) (this of the array dtor) */) noexcept {
    arr->NavArr::~NavArr();
}
