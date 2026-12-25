// name: GFxButtonCharacter::OnLosingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.785; declared bool GFxButtonCharacter::OnLosingKeyboardFocus(GFxASCharacter *,unsigned int,GFxFocusMovedType))
// Guarded virtual dispatch on an indexed table entry; always returns 1.
#include "types/GFxButtonCharacter.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140dd9510_v5_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_h {
    unsigned char _pad_0[0x2694];
    unsigned char unk2694[0x8];  // 2694
};
}

namespace {
// Struct_140dd9510_v5_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_b {
    unsigned char _pad_0[0x2B4C];
    unsigned char unk2B4C;  // 2B4C
};
}

namespace {
// Struct_140dd9510_v5_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd9510_v5_el {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x4F];         // 01
};
}

namespace {
// Struct_140dd9510_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd9510_v5 {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
};
static_assert(sizeof(Struct_140dd9510_v5) == 0x25E4, "Struct_140dd9510_v5 layout");
}
extern "C" char sub_140dd9510(GFxButtonCharacter* self, GFxASCharacter* a2, unsigned int a3) {
    struct Rec {
        long long a;
        unsigned int b;
        short c;
    };
    (void)(void*)a2;
    Struct_140dd9510_v5* v5 = (Struct_140dd9510_v5*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    unsigned char idx = ((Struct_140dd9510_v5_b*)((char*)v5 + (unsigned long long)a3))->unk2B4C;
    if (*(char*)&((Struct_140dd9510_v5_el*)((Struct_140dd9510_v5_h*)v5)->unk2694)[(unsigned long long)idx].unk00) {
        int v6 = (v5->unk25E0 >> 0x1c) & 3;
        if (v6 == 3)
            v6 = -1;
        if (v6 != 1) {
            Rec r;
            r.a = 0x4000;
            r.b = 0xff000000;
            r.c = 0;
            ((void (*)(void*, void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->OnButtonEvent)(self, &r);
        }
    }
    return 1;
}
