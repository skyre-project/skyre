// name: GFxSprite::PropagateNoAdvanceLocalFlag  // src: SCALEFORM_SDK (slot of a matched vtable 0.683; declared void GFxSprite::PropagateNoAdvanceLocalFlag(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a child array at +0x128, updates flag bit 2 of each child at +0xE8, then dispatches virtual +0x258 and +0x248 and calls sub_140d36b00 / sub_140d310b0 by the returned code.
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d56a90.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d64890_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64890_c {
    unsigned char _pad_0[0x96];
    unsigned char flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64890_c) == 0x97, "Struct_140d64890_c layout");
}
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* p);  // 140d36b00
extern "C" void GFxASCharacter_AddToOptimizedPlayList(GFxSprite* self, void* p);  // 140d310b0

extern "C" void sub_140d64890(GFxSprite* self) {
    unsigned long long index = 0;
    unsigned long long unk130 = self->DisplayList_DisplayObjectArray_Size;
    bool noAdvance = (self->stateFlags & 4) != 0;
    if (unk130) {
        do {
            GFxSprite* sprite = 0;
            Struct_140d64890_c* c = (Struct_140d64890_c*)((char**)self->DisplayList_DisplayObjectArray)[index];
            if (c->flags & 0x80)
                sprite = (GFxSprite*)c;
            if (sprite) {
                bool childNoAdvance = (self->stateFlags & 4) != 0 || noAdvance;
                unsigned unkE8 = sprite->stateFlags | 4;
                if (!childNoAdvance)
                    unkE8 = sprite->stateFlags & 0xFFFFFFFBu;
                Struct_140d56a90* vt = (Struct_140d56a90*)(*(void**)sprite);
                sprite->stateFlags = unkE8;
                (((void (*)(void*))vt->unk258))(sprite);
                GFxMovieRoot* proot = self->pRoot;
                bool dl = (sprite->stateFlags & 0x80000) != 0;
                int playState = ((int (*)(GFxSprite*, bool))sprite->vtbl->vf49)(sprite, dl);
                if (playState == -1) {
                    GFxASCharacter_RemoveFromOptimizedPlayList(sprite, proot);
                } else if (playState == 1) {
                    GFxASCharacter_AddToOptimizedPlayList(sprite, proot);
                }
            }
            ++index;
        } while (index < unk130);
    }
}
