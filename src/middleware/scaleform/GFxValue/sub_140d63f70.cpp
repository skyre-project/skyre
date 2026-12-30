// name: GFxSprite::OnLosingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.823, 1 matched callees agree; declared bool GFxSprite::OnLosingKeyboardFocus(GFxASCharacter *,unsigned int,GFxFocusMovedType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d63f70: if table entry at (a3 + vtbl[0xA8]) is active, dispatch vtbl[0x210] with a 16-byte record unless state == 1; returns 1
#include "types/GFxSprite.h"
#include "types/GFxASCharacter.h"
#include <windows.h>

namespace {
// Struct_140d63f70_movieRoot_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63f70_movieRoot_h {
    unsigned char _pad_0[0x2694];
    unsigned char focusGroups[0x8];  // 2694  src: GUESS (medium)
};
}

namespace {
// Struct_140d63f70_movieRoot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63f70_movieRoot {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d63f70_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63f70_movieRoot_el {
    signed char isFocusRectShown;                  // 00  src: GUESS (low)
    unsigned char _pad_1[0x4F];         // 01
};
}

namespace {
// Struct_140d63f70_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63f70_v8 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d63f70_v8) == 0x25E8, "Struct_140d63f70_v8 layout");
}

extern "C" char GFxSprite_ActsAsButton(char* self);  // 140d5b700

namespace {
struct Rec16 {
    unsigned long long a;
    unsigned int b;
    unsigned short c;
};
}

extern "C" char sub_140d63f70(GFxSprite* self, GFxASCharacter* newFocusCh, unsigned int controllerIdx) {
    (void)(void*)newFocusCh;
    if (GFxSprite_ActsAsButton((char*)self)) {
        char* movieRoot = ((char* (*)(char*))self->vtbl->vf15)((char*)self);
        unsigned long long idx = ((Struct_140d63f70_movieRoot*)((char*)movieRoot + (unsigned long long)controllerIdx))->focusGroupIndex;
        if (*(char*)&((Struct_140d63f70_movieRoot_el*)((Struct_140d63f70_movieRoot_h*)movieRoot)->focusGroups)[idx].isFocusRectShown) {
            Struct_140d63f70_v8* lockedRoot = (Struct_140d63f70_v8*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
            unsigned int w = lockedRoot->flags;
            int focusRectMode = (w >> 0x1C) & 3;
            if (focusRectMode == 3)
                focusRectMode = -1;
            if (focusRectMode != 1) {
                Rec16 r;
                r.a = 0x4000;
                r.b = 0xFF000000;
                r.c = 0;
                ((void (*)(char*, Rec16*))self->vtbl->vf42)((char*)self, &r);
            }
        }
    }
    return 1;
}
