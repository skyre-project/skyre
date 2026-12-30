// name: GFxASCharacter::ModifyOptimizedPlayListLocal<GFxEditTextCharacter>  // src: GUESS (confidence: medium) (puts the text field into the list of those to advance or takes it out, by what it needs now)
// sub_140d8be70: flag-gated dispatch to sub_140d310b0 / sub_140d36b00 based on object state bits.
#include "types/GFxMovieRoot.h"
#include <stdint.h>

namespace {
struct Struct_140d8be70_v6;
}
namespace {
// Struct_140d8be70_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8be70_unk118 {
    unsigned char _pad_0[0x180];
    Struct_140d8be70_v6* unk180;  // 180
};
static_assert(sizeof(Struct_140d8be70_unk118) == 0x188, "Struct_140d8be70_unk118 layout");
}

namespace {
struct Struct_140d8be70_p138;
}
namespace {
// Struct_140d8be70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8be70_a1 {
    unsigned char _pad_0[0x96];
    unsigned char characterFlags;  // 96  src: GUESS (low)
    unsigned char _pad_97[0x51];
    unsigned int spriteFlags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x2C];
    Struct_140d8be70_unk118* unk118;  // 118
    unsigned char _pad_120[0x18];
    Struct_140d8be70_p138* textParent;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x20];
    unsigned short playFlags;  // 160  src: GUESS (low)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_140d8be70_a1) == 0x168, "Struct_140d8be70_a1 layout");
}

namespace {
// Struct_140d8be70_p138: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8be70_p138 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d8be70_p138) == 0x20, "Struct_140d8be70_p138 layout");
}

namespace {
// Struct_140d8be70_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8be70_v6 {
    unsigned char _pad_0[0x88];
    unsigned char objectFlags;  // 88  src: GUESS (low)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140d8be70_v6) == 0x90, "Struct_140d8be70_v6 layout");
}

extern "C" char GFxASCharacter_AddToOptimizedPlayList(void* sprite, void* movieRoot);  // 140d310b0
extern "C" char GFxMovieRoot_IsFocused(void* self, void* ch);  // 140d4b5c0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* movieRoot);  // 140d36b00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d8be70(Struct_140d8be70_a1* self /* src: GUESS (medium) */, GFxMovieRoot* movieRoot /* src: GUESS (medium) */) {
    unsigned char al = 0;
    unsigned v = self->spriteFlags;
    bool hasListener = (v & 0x80000) != 0;
    bool ok = false;
    if ((v & 0xC) == 0 && !(self->characterFlags & 0x40)) {
        unsigned short w160 = self->playFlags;
        al = w160 >> 0xE;
        if (w160 & 0x4000) {
            ok = true;
        } else {
            Struct_140d8be70_p138* textParent = self->textParent;
            al = (unsigned char)(uintptr_t)textParent;
            if (textParent->unk18 != 0) {
                ok = true;
            } else {
                void* p = (*(void* (**)(void*))(*(char**)self + 0xA8))(self);
                al = (unsigned char)(uintptr_t)p;
                if (*(unsigned char*)&self->spriteFlags & 1) {
                    Struct_140d8be70_v6* focusRecord = (self->unk118)->unk180;
                    if (focusRecord != 0) {
                        if (!(focusRecord->objectFlags & 1)) {
                            al = GFxMovieRoot_IsFocused(p, self);
                            if (al) {
                                ok = true;
                            } else {
                                al = focusRecord->objectFlags >> 5;
                                ok = (focusRecord->objectFlags & 0x20) != 0;
                            }
                        } else {
                            al = focusRecord->objectFlags >> 5;
                            ok = (focusRecord->objectFlags & 0x20) != 0;
                        }
                    }
                }
            }
        }
    }
    if (ok) {
        if (!hasListener)
            al = GFxASCharacter_AddToOptimizedPlayList(self, movieRoot);
    } else if (hasListener) {
        al = GFxASCharacter_RemoveFromOptimizedPlayList(self, movieRoot);
    }
    return al;
}
