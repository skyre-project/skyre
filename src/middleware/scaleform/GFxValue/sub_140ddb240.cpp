// name: GFxButtonCharacter::Restart  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.952; declared void GFxButtonCharacter::Restart(void))
#include "types/GFxButtonCharacter.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140ddb240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddb240_a1 {
    unsigned char _pad_0[0xF1];
    char unkF1;  // F1
};
static_assert(sizeof(Struct_140ddb240_a1) == 0xF2, "Struct_140ddb240_a1 layout");
}

extern "C" long long sub_140ddb240(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */) {
    unsigned long long n = buttonCharacter->recordCharacterCount;
    unsigned long long i = 0;
    buttonCharacter->unk138 = 0;
    buttonCharacter->mouseState = 0;
    ((Struct_140ddb240_a1*)buttonCharacter)->unkF1 = 0;
    for (; i < n; ++i) {
        char* p = ((char**)buttonCharacter->recordCharacters)[i];
        if (p)
            (*(void (**)(void*))(*(char**)p + 0xF0))(p);
    }
    GFxMovieRoot* r = (GFxMovieRoot*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)(buttonCharacter);
    r->Flags |= 0x400u;
    return (long long)r;
}
