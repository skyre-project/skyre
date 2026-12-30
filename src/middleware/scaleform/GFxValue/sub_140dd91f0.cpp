// name: GFxButtonCharacter::OnGettingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.804; declared void GFxButtonCharacter::OnGettingKeyboardFocus(unsigned int))
// sub_140dd91f0: virtual getter (+0xA8) -> flag bits at +0x25E0; if not 1, call virtual +0x210 with a stack descriptor
#include "types/GFxButtonCharacter.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140dd91f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd91f0_p {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140dd91f0_p) == 0x25E8, "Struct_140dd91f0_p layout");
}

namespace {
struct Desc210 {
    long long q;
    unsigned int d;
    short w;
};
}

extern "C" long long sub_140dd91f0(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */) {
    long long result;
    Struct_140dd91f0_p* p = (Struct_140dd91f0_p*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)(buttonCharacter);
    result = (long long)p;
    if (p) {
        unsigned int r = (p->flags >> 0x1C) & 3u;
        if (r == 3u)
            r = 0xFFFFFFFFu;
        result = r;
        if (r != 1u) {
            Desc210 v;
            v.q = 0x2000;
            v.d = 0xFF000000u;
            v.w = 0;
            return ((long long (*)(void*, Desc210*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->OnButtonEvent)(buttonCharacter, &v);
        }
    }
    return result;
}
