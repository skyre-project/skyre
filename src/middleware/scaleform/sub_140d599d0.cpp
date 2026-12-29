// name: GFxASCharacter::ModifyOptimizedPlayList  // src: GUESS (confidence: medium) (puts the character into the list of those to advance or takes it out, by what it needs now)
// sub_140d599d0: flag-gated dispatch to sub_140d62d50 / sub_140d310b0 / sub_140d36b00
#include <stdint.h>

namespace {
// Struct_140d599d0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxSprite, field names from there)
struct Struct_140d599d0_a1 {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x2C];
    char* pRoot;  // 118
    unsigned char _pad_120[0x28];
    unsigned int PlayStatePriv;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140d599d0_a1) == 0x150, "Struct_140d599d0_a1 layout");
}

namespace {
// Struct_140d599d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d599d0_p {
    unsigned char _pad_0[0x24E0];
    void* unk24E0;  // 24E0
};
static_assert(sizeof(Struct_140d599d0_p) == 0x24E8, "Struct_140d599d0_p layout");
}

extern "C" char GFxSprite_HasEventHandler(void** a1, unsigned int* a2);  // 140d62d50
extern "C" char GFxASCharacter_AddToOptimizedPlayList(char* self, void* a2);  // 140d310b0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(char* self, void* a2);  // 140d36b00

namespace {
struct Ctx {
    long long kind;
    unsigned flags;
    short extra;
};
}

extern "C" __declspec(safebuffers) char sub_140d599d0(Struct_140d599d0_a1* a1, void* a2) {
    unsigned e = a1->unkE8;
    unsigned char v5 = (e >> 19) & 1;
    unsigned char v6 = 0;
    char al = e;

    if ((e & 0xC) != 0) {
        v6 = 1;
        goto L8;
    }
    al = ~((unsigned char)((char*)a1)[0x96] >> 6);
    if (((unsigned char)((char*)a1)[0x96] & 0x40) != 0) {
        v6 = 1;
        goto L8;
    }
    v6 = 0;
    if (a1->PlayStatePriv != 0) {
        Struct_140d599d0_p* p = (Struct_140d599d0_p*)a1->pRoot;
        if ((char*)p->unk24E0 != (char*)a1)
            goto L8;
    }
    v5 ^= 1;
    if (v5 == 1)
        return GFxASCharacter_AddToOptimizedPlayList((char*)a1, a2);
    return al;

L8:
    if (v5) {
        if (v6)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)a1, a2);
        Ctx s1 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)a1, (unsigned*)&s1);
        if (!al)
            return GFxASCharacter_RemoveFromOptimizedPlayList((char*)a1, a2);
        return al;
    } else {
        if (v6)
            return al;
        Ctx s2 = {2, 0xff000000u, 0};
        al = GFxSprite_HasEventHandler((void**)a1, (unsigned*)&s2);
        if (al)
            return GFxASCharacter_AddToOptimizedPlayList((char*)a1, a2);
        return al;
    }
}
