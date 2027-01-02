// name: GFxButtonCharacter::OnGettingKeyboardFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.804; declared void GFxButtonCharacter::OnGettingKeyboardFocus(unsigned int))
// sub_140dd91f0: virtual getter (+0xA8) -> flag bits at +0x25E0; if not 1, call virtual +0x210 with a stack descriptor
#include "types/GFxButtonCharacter.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include <stdint.h>

namespace {
struct Desc210 {
    long long q;
    unsigned int d;
    short w;
};
}

extern "C" long long sub_140dd91f0(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */) {
    long long result;
    GFxMovieRoot* p = (GFxMovieRoot*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)(buttonCharacter);
    result = (long long)p;
    if (p) {
        unsigned int r = (p->Flags >> 0x1C) & 3u;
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
