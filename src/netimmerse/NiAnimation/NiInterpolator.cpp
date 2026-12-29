// NiInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiInterpolator.h
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include "types/NiInterpolator.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a55928[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417fffb8[];
extern "C" long long NiCloningProcess_AddCloneMapping(void*, void*, void*);  // 140edc750

// sub_140f6cd10  name: NiInterpolator::GetSequenceInterpolator  // src: COMMONLIB (vtable slot 0x34: virtual NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime))
BSGeometry* NiInterpolator::GetSequenceInterpolator(float startTime, float endTime) {
    SKD_FN(140f6cd10);
    BSGeometry* clone = (BSGeometry*)this->Clone();  // src: GUESS (high) (NiObject::Clone result is returned)
    // vtable slot 0x1b0 has no name in the shown headers
    clone->AsSkinnedDecalTriShape();
    return clone;  // src: GUESS (low)
}

// sub_140f6cd70  name: NiInterpolator::NiInterpolator  // src: LE_MAP (??0NiInterpolator@@IAE@XZ, matched by the vtables it references: NiInterpolator)
NiInterpolator* NiInterpolator::Construct() {
    SKD_FN(140f6cd70);
    NiObject_ctor(this);
    *(unsigned int*)&this->lastTime = 0xff7fffffu;
    (*(void**)this) = NiInterpolator_vftable;
    return this;
}

// sub_140f6cda0  name: NiInterpolator::~NiInterpolator  // src: COMMONLIB (vtable slot 0x0: ~NiInterpolator() override)
// sub_140f6cda0: NiRefObject scalar deleting dtor (vtbl store, locked dec of global, conditional free, returns this)
NiInterpolator* NiInterpolator::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140f6cda0);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flag selects the deleting-dtor path that frees the object
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void**)this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f6cc00  name: NiInterpolator::~NiInterpolator  // src: GUESS (confidence: medium) (resets vtable to base class, decrements global object counter; callers are interpolator destructors)
// sub_140f6cc00: NiRefObject::~NiRefObject
void NiInterpolator::Destruct_140f6cc00() {
    SKD_FN(140f6cc00);
    *((void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_140f6cba0  name: NiInterpolator::CopyMembers  // src: FO4_PDB (NiInterpolator::CopyMembers; confidence: high; stands at the same place in 2 paired functions; size 1.0)
long long NiInterpolator::CopyMembers(void* b, void* c) {
    SKD_FN(140f6cba0);
    void* a = (void*)this;
    return NiCloningProcess_AddCloneMapping(a, b, c);
}
