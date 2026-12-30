// GFxConstShapeCharacterDef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxConstShapeCharacterDef.h
#include "types/GFxConstShapeCharacterDef.h"
#include "public_slots.h"
#include "skd_ints.h"
namespace {
// Struct_140e0eb30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0eb30_self {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e0eb30_self) == 0x28, "Struct_140e0eb30_self layout");
}

// sub_140e0eb30  name: GFxConstShapeCharacterDef::GetRectBoundsLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GRect<float> GFxConstShapeCharacterDef::GetRectBoundsLocal(void)const)
// forwards a virtual call (slot 1) on the sub-object at this+0x20, returns a2.
long long GFxConstShapeCharacterDef::GetRectBoundsLocal(s64 returnValue /* src: GUESS (high) */) {
    SKD_FN(140e0eb30);
    Struct_140e0eb30_self* self /* src: GUESS (high) */ = (Struct_140e0eb30_self*)this;
    char* subObject = (char*)&self->shape;  // src: GUESS (medium)
    ((void (*)(void*))(*(GFxShapeBase_vtbl**)subObject)->GetRectBoundsLocal)(subObject);  // class: GUESS (confidence: medium) (read, not recorded)
    return returnValue;  // src: GUESS (low)
}
