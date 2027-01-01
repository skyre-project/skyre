// GFxConstShapeCharacterDef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxConstShapeCharacterDef.h
#include "types/GFxConstShapeCharacterDef.h"
#include "public_slots.h"
#include "skd_ints.h"
// sub_140e0eb30  name: GFxConstShapeCharacterDef::GetRectBoundsLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GRect<float> GFxConstShapeCharacterDef::GetRectBoundsLocal(void)const)
// forwards a virtual call (slot 1) on the sub-object at this+0x20, returns a2.
long long GFxConstShapeCharacterDef::GetRectBoundsLocal(s64 returnValue /* src: GUESS (high) */) {
    SKD_FN(140e0eb30);
    GFxConstShapeCharacterDef* self /* src: GUESS (high) */ = (GFxConstShapeCharacterDef*)this;
    char* subObject = (char*)&self->shape;  // src: GUESS (medium)
    ((void (*)(void*))(*(GFxShapeBase_vtbl**)subObject)->GetRectBoundsLocal)(subObject);  // class: GUESS (confidence: medium) (read, not recorded)
    return returnValue;  // src: GUESS (low)
}
