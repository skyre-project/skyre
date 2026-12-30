// name: GFxSprite::OnGettingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818, 1 matched callees agree; declared void GFxSprite::OnGettingKeyboardFocus(unsigned int))
// sub_140d63cf0: gated vfunc(+0x210) dispatch with a {0x2000,0xff000000,0} record
#include "types/GFxSprite.h"
#include <windows.h>

namespace {
// Struct_140d63cf0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63cf0_self {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
}

extern "C" char GFxSprite_ActsAsButton(void* self);  // 140d5b700

namespace {
struct Rec210 {
    long long a;
    unsigned int b;
    short c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d63cf0(GFxSprite* self) {
    char result = GFxSprite_ActsAsButton(self);
    if (result) {
        unsigned int rootFlags = ((Struct_140d63cf0_self*)(((void* (*)(GFxSprite*))self->vtbl->vf15)(self)))->flags;
        int focusRectMode = (rootFlags >> 0x1c) & 3;
        if (focusRectMode == 3)
            focusRectMode = -1;
        if (focusRectMode != 1) {
            Rec210 s;
            s.a = 0x2000LL;
            s.b = 0xff000000u;
            s.c = 0;
            return ((char (*)(GFxSprite*, void*))self->vtbl->vf42)(self, &s);
        }
    }
    return result;
}
