// name: bsresource::Cleanup_ThreeArrayDtor  // src: GUESS (confidence: low) (wrapper calls ~C, which frees three nested arrays at +0, +0x18, +0x30; owning class unknown)
// sub_14042b2e0 -- destructor body: clear and free three nested arrays (+0, +0x18, +0x30) via member destructors
#include "types/_nested.h"

namespace {
// Struct_14042b2e0_C_c_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042b2e0_C_c_d {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14042b2e0_C_c_d) == 0x14, "Struct_14042b2e0_C_c_d layout");
}

extern "C" void BSTArray_FffTriDiffMorphS_BSTArrayHeapAllocator_Clear(void*, unsigned char);  // 14042c4a0
extern "C" void BSTArray_FffTriStatMorphS_BSTArrayHeapAllocator_Clear(void*, unsigned char);  // 14042c550
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct M0 {
    char d[0x18];
    ~M0() {
        BSTArray_FffTriDiffMorphS_BSTArrayHeapAllocator_Clear(this, 1);
        BSTArrayBase_dtor_e0ca0(d + 0x10);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct M18 {
    char d[0x18];
    ~M18() {
        BSTArray_FffTriStatMorphS_BSTArrayHeapAllocator_Clear(this, 1);
        BSTArrayBase_dtor_e0ca0(d + 0x10);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct M30 {
    char d[0x18];
    ~M30() {
        if (*(long long*)d != 0) {
            BSTArrayHeapAllocator_Deallocate(this);
            ((clib::BSTArray<void>*)d)->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((clib::BSTArray<void>*)d)->size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct C {
    M0 a;
    M18 b;
    M30 c;
    ~C() {
        BSTArray_FffTriDiffMorphS_BSTArrayHeapAllocator_Clear(&a, 1);
        BSTArray_FffTriStatMorphS_BSTArrayHeapAllocator_Clear(&b, 1);
        if (*(long long*)c.d != 0) {
            BSTArrayHeapAllocator_Deallocate(&c);
            ((Struct_14042b2e0_C_c_d*)c.d)->unk10 = 0;
        }
    }
};
}
extern "C" void sub_14042b2e0(C* self) {
    self->~C();
}
