// name: GFxASCharacter::RemoveFromOptimizedPlayList  // src: GUESS (confidence: medium) (takes the character out of the movie root's list of those to advance)
// Unlinks a node from an active list and clears its 0x80000 state flag.
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d310b0.h"
#include <stdint.h>
// Opaque_140d36b00_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d36b00_next;

namespace {
// Struct_140d36b00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36b00_a1 {
    unsigned char _pad_0[0xB8];
    void* prev;                        // B8  src: GUESS (medium)
    void* next;                        // C0  src: GUESS (low)
    unsigned char _pad_C8[0x20];
    unsigned int flags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d36b00_a1) == 0xF0, "Struct_140d36b00_a1 layout");
}

namespace {
__forceinline bool test_bit19(uint32_t v) {
    return (uint8_t)(v >> 19) & 1;
}
}

extern "C" void sub_140d36b00(Struct_140d36b00_a1* self /* src: GUESS (medium) */, GFxMovieRoot* movieRoot) {
    if (test_bit19(self->flags)) {
        if (!test_bit19(movieRoot->Flags)) {
            Struct_140d310b0* i = (Struct_140d310b0*)self->prev;
            while (i) {
                if (test_bit19(i->unkE8))
                    break;
                i = (Struct_140d310b0*)i->unkB8;
            }
            Opaque_140d36b00_next* next = (Opaque_140d36b00_next*)(self->next);
            if (i)
                i->playNext = next;
            else
                *(void**)&movieRoot->pPlayListOptHead = next;
        }
        self->flags &= ~0x80000u;
        self->next = nullptr;
        movieRoot->Flags |= 0x400u;
    }
}
