// name: GFxASCharacter::ModifyOptimizedPlayList  // src: GUESS (confidence: medium) (puts the character into the list of those to advance or takes it out, by what it needs now)
// sub_140d599d0: flag-gated dispatch to sub_140d62d50 / sub_140d310b0 / sub_140d36b00
#include <stdint.h>
#include "types/GFxSprite.h"

// GFxSprite in sub_140d599d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d599d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d599d0_p {
    unsigned char _pad_0[0x24E0];
    void* unk24E0;  // 24E0
};
static_assert(sizeof(Struct_140d599d0_p) == 0x24E8, "Struct_140d599d0_p layout");
}

extern "C" char GFxSprite_HasEventHandler(void** self, unsigned int* a2);  // 140d62d50
extern "C" char GFxASCharacter_AddToOptimizedPlayList(char* self, void* a2);  // 140d310b0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(char* self, void* movieRoot);  // 140d36b00

namespace {
struct Ctx {
    long long kind;
    unsigned flags;
    short extra;
};
}

extern "C" __declspec(safebuffers) char sub_140d599d0(GFxSprite* self /* src: GUESS (medium) */, void* movieRoot /* src: GUESS (medium) */) {
    unsigned e = self->unkE8;
    unsigned char v5 = (e >> 19) & 1;
    unsigned char v6 = 0;
    char al = e;

    if ((e & 0xC) != 0) {
        v6 = 1;
        goto L8;
    }
    al = ~((unsigned char)((char*)self)[0x96] >> 6);
    if (((unsigned char)((char*)self)[0x96] & 0x40) != 0) {
        v6 = 1;
        goto L8;
    }
    v6 = 0;
    if (self->PlayStatePriv != 0) {
        Struct_140d599d0_p* p = (Struct_140d599d0_p*)self->pRoot;
        if ((char*)p->unk24E0 != (char*)self)
            goto L8;
    }
    v5 ^= 1;
    if (v5 == 1)
        return GFxASCharacter_AddToOptimizedPlayList((char*)self, movieRoot);
    return al;

L8:
    if (v5) {
        if (v6)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)self, movieRoot);
        Ctx s1 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)self, (unsigned*)&s1);
        if (!al)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)self, movieRoot);
        return al;
    } else {
        if (v6)
            return al;
        Ctx s2 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)self, (unsigned*)&s2);
        if (al)
            return GFxASCharacter_AddToOptimizedPlayList((char*)self, movieRoot);
        return al;
    }
}
