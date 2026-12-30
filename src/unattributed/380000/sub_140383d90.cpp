// name: `anonymous namespace'::SetPapyrusVarFunctor::~SetPapyrusVarFunctor  // src: FO4_PDB (??1SetPapyrusVarFunctor@?A0x9ab36f01@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
#include "polymorphic_object.h"
#include <intrin.h>
// sub_140383d90: release refcounted object at a->[+8] (dispose via vtbl[0] on last ref), then tail-call sub_141496d90(a).
#include <windows.h>

namespace {
// Struct_140383d90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383d90_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383d90_refObj) == 0x10, "Struct_140383d90_refObj layout");
}

namespace {
// Struct_140383d90_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383d90_holder {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383d90_holder) == 0x10, "Struct_140383d90_holder layout");
}

extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

extern "C" void sub_140383d90(Struct_140383d90_holder* holder /* src: GUESS (low) (wrapper whose [1] slot holds the refcounted object) */) {
    Struct_140383d90_refObj* refObj = (Struct_140383d90_refObj*)holder->refObject;  // src: GUESS (medium) (object at [+8] carries refcount at +8)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSScript_IForEachScriptObjectFunctor_dtor(holder);
}
