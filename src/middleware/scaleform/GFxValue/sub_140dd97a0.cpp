// name: GFxButtonCharacter::PropagateNoAdvanceGlobalFlag  // src: SCALEFORM_SDK (slot of a matched vtable 0.673; declared void GFxButtonCharacter::PropagateNoAdvanceGlobalFlag(void))
// Iterates a1's child array, syncs flag bit 3 on each eligible child, then dispatches on a vfunc result.
#include "types/GFxSprite.h"
#include "types/GFxButtonCharacter.h"

namespace {
// Struct_140dd97a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd97a0_v7 {
    unsigned char _pad_0[0x96];
    unsigned char unk96;  // 96
};
static_assert(sizeof(Struct_140dd97a0_v7) == 0x97, "Struct_140dd97a0_v7 layout");
}

namespace {
// Struct_140dd97a0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd97a0_v8 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char unk96;  // 96
    unsigned char _pad_97[0x51];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140dd97a0_v8) == 0xF0, "Struct_140dd97a0_v8 layout");
}
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* p);  // 140d36b00
extern "C" char GFxASCharacter_AddToOptimizedPlayList(GFxSprite* self, void* p);  // 140d310b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dd97a0(GFxButtonCharacter* a1) {
    bool r14 = ((*(unsigned int*)&a1->unkE8 >> 3) & 1) != 0;
    void* movieRoot = ((void* (*)(void*))((const GFxButtonCharacter_vtbl*)a1->__vftable)->GetMovieRoot)(a1);
    char ret = (char)(unsigned long long)movieRoot;
    if (movieRoot) {
        unsigned int v5 = 0;
        if (a1->unk128) {
            do {
                Struct_140dd97a0_v7* v7 = (Struct_140dd97a0_v7*)((char**)a1->unk120)[v5];
                if (v7) {
                    GFxSprite* v8 = (GFxSprite*)((v7->unk96 & 0x80) ? (char*)v7 : 0);
                    if (v8) {
                        bool dl = ((*(unsigned int*)&a1->unkE8 >> 3) & 1) != 0 || r14;
                        unsigned int e = v8->unkE8;
                        unsigned int ne = dl ? (e | 8) : (e & 0xfffffff7u);
                        v8->unkE8 = ne;
                        ((void (*)(GFxSprite*))v8->vtbl->vf4A)(v8);
                        unsigned char bitv = (v8->unkE8 >> 0x13) & 1;
                        int r = ((int (*)(GFxSprite*, unsigned char))v8->vtbl->vf49)(v8, bitv);
                        ret = r;
                        if (r == -1) {
                            GFxASCharacter_RemoveFromOptimizedPlayList(v8, movieRoot);
                        } else if (r == 1) {
                            GFxASCharacter_AddToOptimizedPlayList(v8, movieRoot);
                        }
                    }
                }
                v5++;
            } while ((unsigned long long)v5 < a1->unk128);
        }
    }
    return ret;
}
