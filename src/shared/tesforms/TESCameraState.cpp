// TESCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCameraState.h
#include "types/TESCameraState.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141806460[];
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};
}

// sub_140249fd0  name: TESCameraState::~TESCameraState  // src: COMMONLIB (vtable slot 0x0: virtual ~TESCameraState())
// TESCameraState scalar deleting dtor: set vptr; if (flags & 1) sized-free(this, 0x20); return this.
TESCameraState* TESCameraState::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140249fd0);
    *((void**)this) = TESCameraState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14024a090  name: TESCameraState::Update  // src: COMMONLIB (vtable slot 0x3: virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reset intrusive ref-counted pointer at *nextState, deleting via vfunc[0](obj, 1) when refcount hits 0.
void TESCameraState::Update_14024a090(void* a2__p) {
    SKD_FN(14024a090);
    RefObj** nextState = (RefObj**)a2__p;
    (void)this;
    RefObj* obj = *nextState;
    if (obj) {
        *nextState = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
}
