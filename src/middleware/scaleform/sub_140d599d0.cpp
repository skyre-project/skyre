// name: GFxASCharacter::ModifyOptimizedPlayList  // src: GUESS (confidence: medium) (puts the character into the list of those to advance or takes it out, by what it needs now)
// sub_140d599d0: flag-gated dispatch to sub_140d62d50 / sub_140d310b0 / sub_140d36b00
#include <stdint.h>
#include "types/GFxSprite.h"

// GFxSprite in sub_140d599d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d599d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d599d0_p {
    unsigned char _pad_0[0x24E0];
    void* levelZeroMovie;  // 24E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d599d0_p) == 0x24E8, "Struct_140d599d0_p layout");
}

extern "C" char GFxSprite_HasEventHandler(void** self, unsigned int* a2);  // 140d62d50
extern "C" char GFxASCharacter_AddToOptimizedPlayList(char* self, void* movieRoot);  // 140d310b0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(char* self, void* movieRoot);  // 140d36b00

namespace {
struct Ctx {
    long long kind;
    unsigned flags;
    short extra;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __declspec(safebuffers) char sub_140d599d0(GFxSprite* self /* src: GUESS (medium) */, void* movieRoot /* src: GUESS (medium) */) {
    unsigned e = self->stateFlags;
    unsigned char listenerBit = (e >> 19) & 1;
    unsigned char forceRemove = 0;
    char al = e;

    if ((e & 0xC) != 0) {
        forceRemove = 1;
        goto L8;
    }
    al = ~((unsigned char)((char*)self)[0x96] >> 6);
    if (((unsigned char)((char*)self)[0x96] & 0x40) != 0) {
        forceRemove = 1;
        goto L8;
    }
    forceRemove = 0;
    if (self->PlayStatePriv != 0) {
        Struct_140d599d0_p* p = (Struct_140d599d0_p*)self->pRoot;
        if ((char*)p->levelZeroMovie != (char*)self)
            goto L8;
    }
    listenerBit ^= 1;
    if (listenerBit == 1)
        return GFxASCharacter_AddToOptimizedPlayList((char*)self, movieRoot);
    return al;

L8:
    if (listenerBit) {
        if (forceRemove)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)self, movieRoot);
        Ctx s1 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)self, (unsigned*)&s1);
        if (!al)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)self, movieRoot);
        return al;
    } else {
        if (forceRemove)
            return al;
        Ctx s2 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)self, (unsigned*)&s2);
        if (al)
            return GFxASCharacter_AddToOptimizedPlayList((char*)self, movieRoot);
        return al;
    }
}
