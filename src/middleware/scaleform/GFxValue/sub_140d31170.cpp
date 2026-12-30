// name: GFxASCharacter::AddToPlayList  // src: GUESS (confidence: medium) (links the character at the head of the movie root's play list and marks the list as changed)
// Inserts node `a1` at the head of the doubly-linked list at `a2 + 0x2B60` and sets flag 0x400 at `a2 + 0x25E0`.
#include "types/GFxASCharacter.h"
#include "types/Struct_140d31170.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>

namespace {
// Struct_140d31170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31170_a1 {
    unsigned char _pad_0[0xB0];
    void* pPlayListHead;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31170_a1) == 0xB8, "Struct_140d31170_a1 layout");
}

extern "C" void sub_140d31170(Struct_140d31170_a1* self, GFxMovieRoot* proot /* src: GUESS (medium) */) {
    GFxASCharacter* head = proot->pPlayListHead;
    if (head) {
        *(char**)(Struct_140d31170**)&head->pPlayPrev = (char*)self;
        self->pPlayListHead = proot->pPlayListHead;
    }
    *(void**)&proot->pPlayListHead = self;
    proot->Flags |= 0x400u;
}
