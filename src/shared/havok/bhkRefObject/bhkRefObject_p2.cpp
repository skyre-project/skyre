// bhkRefObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRefObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkRefObject.cpp.
#include "types/NiObject.h"
#include "types/bhkRefObject.h"
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char vtbl_141a83508[];

// sub_141082510  name: bhkRefObject::bhkRefObject  // src: GUESS (confidence: high) (ctor: base ctor call, vtable store, returns this)
// sub_141082510 -- bhkRefObject constructor: base ctor sub_140edcbc0(this); this[2]=0;
// vtable = bhkRefObject::vftable (0x141a83508); returns this.
bhkRefObject* bhkRefObject::Construct() {
    SKD_FN(141082510);
    NiObject_ctor(this);
    this->referencedObject = 0;
    (*(void**)(this)) = vtbl_141a83508;
    return this;
}
