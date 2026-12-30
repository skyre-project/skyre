// name: GFxASCharacter::RemoveFromPlaylist  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.936; declared void GFxASCharacter::RemoveFromPlaylist(GFxMovieRoot *))
// Unlinks object from intrusive list (+0xb0/+0xb8), clears flag bit 21 at +0xe8, sets 0x400 at a2+0x25e0.
#include "types/GFxASCharacter.h"
#include "types/Struct_140d36b90.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>

namespace {
// Struct_140d36b90_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d36b90_v5 {
    unsigned char _pad_0[0xB0];
    void* pPlayNext;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d36b90_v5) == 0xB8, "Struct_140d36b90_v5 layout");
}

extern "C" void GFxMovieRoot_RemovePrePassCharacter(GFxMovieRoot* a, void* b);  // 140d4ff00
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(void* a, GFxMovieRoot* b);  // 140d36b00

extern "C" long long sub_140d36b90(GFxASCharacter* self, GFxMovieRoot* proot) {
    if (((self->stateFlags) >> 21) & 1) {
        GFxMovieRoot_RemovePrePassCharacter(proot, self);
        self->stateFlags &= 0xffdfffffu;
    }
    GFxASCharacter_RemoveFromOptimizedPlayList(self, proot);
    Struct_140d36b90* unkB0 = (Struct_140d36b90*)self->pPlayNext;
    if (unkB0)
        unkB0->unkB8 = self->pPlayPrev;
    Struct_140d36b90_v5* unkB8 = (Struct_140d36b90_v5*)self->pPlayPrev;
    if (unkB8) {
        unkB8->pPlayNext = self->pPlayNext;
    } else if ((char*)proot->pPlayListHead == (char*)self) {
        *(void**)&proot->pPlayListHead = self->pPlayNext;
    }
    self->pPlayPrev = 0;
    self->pPlayNext = 0;
    proot->Flags |= 0x400u;
    return 0;
}
