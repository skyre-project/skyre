// name: GFxButtonCharacter::PropagateNoAdvanceGlobalFlag  // src: SCALEFORM_SDK (slot of a matched vtable 0.673; declared void GFxButtonCharacter::PropagateNoAdvanceGlobalFlag(void))
// Iterates a1's child array, syncs flag bit 3 on each eligible child, then dispatches on a vfunc result.
#include "types/GFxSprite.h"
#include "types/GFxButtonCharacter.h"

namespace {
// Struct_140dd97a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd97a0_v7 {
    unsigned char _pad_0[0x96];
    unsigned char flags;  // 96  src: GUESS (medium)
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
extern "C" char sub_140dd97a0(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */) {
    bool r14 = ((*(unsigned int*)&buttonCharacter->stateFlags >> 3) & 1) != 0;
    void* movieRoot = ((void* (*)(void*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)(buttonCharacter);
    char ret = (char)(unsigned long long)movieRoot;
    if (movieRoot) {
        unsigned int childIndex = 0;
        if (buttonCharacter->recordCharacterCount) {
            do {
                Struct_140dd97a0_v7* childNode = (Struct_140dd97a0_v7*)((char**)buttonCharacter->recordCharacters)[childIndex];
                if (childNode) {
                    GFxSprite* spriteChild = (GFxSprite*)((childNode->flags & 0x80) ? (char*)childNode : 0);
                    if (spriteChild) {
                        bool dl = ((*(unsigned int*)&buttonCharacter->stateFlags >> 3) & 1) != 0 || r14;
                        unsigned int e = spriteChild->stateFlags;
                        unsigned int ne = dl ? (e | 8) : (e & 0xfffffff7u);
                        spriteChild->stateFlags = ne;
                        ((void (*)(GFxSprite*))spriteChild->vtbl->vf4A)(spriteChild);
                        unsigned char bitv = (spriteChild->stateFlags >> 0x13) & 1;
                        int r = ((int (*)(GFxSprite*, unsigned char))spriteChild->vtbl->vf49)(spriteChild, bitv);
                        ret = r;
                        if (r == -1) {
                            GFxASCharacter_RemoveFromOptimizedPlayList(spriteChild, movieRoot);
                        } else if (r == 1) {
                            GFxASCharacter_AddToOptimizedPlayList(spriteChild, movieRoot);
                        }
                    }
                }
                childIndex++;
            } while ((unsigned long long)childIndex < buttonCharacter->recordCharacterCount);
        }
    }
    return ret;
}
