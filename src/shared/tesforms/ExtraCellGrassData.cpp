// ExtraCellGrassData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellGrassData.h
#include "polymorphic_object.h"
#include "types/AddCellGrassTask.h"
#include "types/ExtraCellGrassData.h"
#include <new>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1417ed5d0[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[8];  // retail: dword size at +0x20 (sub_140ce0970), then E::f28 at +0x28
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417ed5d0;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct E : B {
    P p;
    long long f28;
    E() { f28 = 0; }
};
}
static_assert(sizeof(E) == 0x30, "f28 at +0x28 (retail), object 0x30");
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14018c200  name: ExtraCellGrassData::ExtraCellGrassData  // src: LE_MAP (??0ExtraCellGrassData@@QAE@XZ, matched by the vtables it references: ExtraCellGrassData)
// sub_14018c200 -- ExtraCellGrassData-style extra constructor: base fields, two embedded members (+0x10 / +0x20), +0x28 = 0.
void* ExtraCellGrassData::Construct() {
    SKD_FN(14018c200);
    return new ((void*)this) E;
}

// sub_14018eeb0  name: ExtraCellGrassData::~ExtraCellGrassData  // src: COMMONLIB (vtable slot 0x0: ~ExtraCellGrassData() override)
// BSExtraData-style scalar dtor: release refcount at +0x28, tear down members, reset vtable, optionally free (a2&1).
ExtraCellGrassData* ExtraCellGrassData::Destruct_14018eeb0(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14018eeb0);
    // refcounted object at +0x28; the last reference releases it through its vtable
    AddCellGrassTask* refObj = this->addGrassTask;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    if (this->grassHandles.data) {
        BSTArrayHeapAllocator_Deallocate(&this->grassHandles);  // src: GUESS (low)
        this->grassHandles.size = 0;
    } else {
    }
    BSTArrayBase_dtor_e0ca0(&this->grassHandles.size);
    BSTArrayHeapAllocator_dtor(&this->grassHandles);
    // reset vtable to the base class
    *(void**)this = BSExtraData_vftable;
    // bit 0 requests freeing the object itself (size 0x30)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
