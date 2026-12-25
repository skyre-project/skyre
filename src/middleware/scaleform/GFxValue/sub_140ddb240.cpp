// name: GFxButtonCharacter::Restart  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.952; declared void GFxButtonCharacter::Restart(void))
#include "types/GFxButtonCharacter.h"

namespace {
// Struct_140ddb240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddb240_a1 {
    unsigned char _pad_0[0xF1];
    char unkF1;  // F1
};
static_assert(sizeof(Struct_140ddb240_a1) == 0xF2, "Struct_140ddb240_a1 layout");
}

namespace {
// Struct_140ddb240_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb240_r {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140ddb240_r) == 0x25E8, "Struct_140ddb240_r layout");
}
extern "C" long long sub_140ddb240(GFxButtonCharacter* a1) {
    unsigned long long n = a1->unk128;
    unsigned long long i = 0;
    a1->unk138 = 0;
    a1->unk140 = 0;
    ((Struct_140ddb240_a1*)a1)->unkF1 = 0;
    for (; i < n; ++i) {
        char* p = ((char**)a1->unk120)[i];
        if (p)
            (*(void (**)(void*))(*(char**)p + 0xF0))(p);
    }
    Struct_140ddb240_r* r = (Struct_140ddb240_r*)((char* (*)(void*))((const GFxButtonCharacter_vtbl*)a1->__vftable)->GetMovieRoot)(a1);
    r->unk25E0 |= 0x400u;
    return (long long)r;
}
