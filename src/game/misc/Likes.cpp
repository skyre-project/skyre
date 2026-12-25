// Likes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Likes.h
#include "types/Likes.h"
#include "types/UI_Text3.h"

// sub_1415c32a0  name: Likes_GetValueOffset60  // src: GUESS (confidence: low) (reads member at +0x60, calls vtable slot 0x58, adds constant 60.0f)
// sub_1415c32a0: returns vfunc[0x58] of *(a1+0x60) plus 60.0f
float Likes::sub_1415c32a0() {
    SKD_FN(1415c32a0);
    UI_Text3* obj = this->unk60;  // src: GUESS (low)
    return ((float (*)(void*))(*(UI_Text3_vtbl**)obj)->vfB)(obj) + 60.0f;
}
