// name: GFxButtonCharacter::OnLosingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.785; declared bool GFxButtonCharacter::OnLosingKeyboardFocus(GFxASCharacter *,unsigned int,GFxFocusMovedType))
// Guarded virtual dispatch on an indexed table entry; always returns 1.
#include "types/GFxButtonCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140dd9510_v5_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_h {
    unsigned char _pad_0[0x2694];
    unsigned char focusGroups[0x8];  // 2694  src: GUESS (medium)
};
}

namespace {
// Struct_140dd9510_v5_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_b {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dd9510_v5_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_el {
    signed char isFocusRectShown;                  // 00  src: GUESS (low)
    unsigned char _pad_1[0x4F];         // 01
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140dd9510(GFxButtonCharacter* self, GFxASCharacter* a2, unsigned int childOffset /* src: GUESS (low) */) {
    struct Rec {
        long long a;
        unsigned int b;
        short c;
    };
    (void)(void*)a2;
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    unsigned char idx = ((Struct_140dd9510_v5_b*)((char*)movieRoot + (unsigned long long)childOffset))->focusGroupIndex;
    if (*(char*)&((Struct_140dd9510_v5_el*)((Struct_140dd9510_v5_h*)movieRoot)->focusGroups)[(unsigned long long)idx].isFocusRectShown) {
        int focusMode = (movieRoot->Flags >> 0x1c) & 3;
        if (focusMode == 3)
            focusMode = -1;
        if (focusMode != 1) {
            Rec r;
            r.a = 0x4000;
            r.b = 0xff000000;
            r.c = 0;
            ((void (*)(void*, void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->OnButtonEvent)(self, &r);
        }
    }
    return 1;
}
