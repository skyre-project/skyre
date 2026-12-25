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
    unsigned char unk96;  // 96
    unsigned char _pad_97[0x51];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x2C];
    Struct_140d8be70_unk118* unk118;  // 118
    unsigned char _pad_120[0x18];
    Struct_140d8be70_p138* unk138;  // 138
    unsigned char _pad_140[0x20];
    unsigned short unk160;  // 160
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
    unsigned char unk88;  // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140d8be70_v6) == 0x90, "Struct_140d8be70_v6 layout");
}

extern "C" char GFxASCharacter_AddToOptimizedPlayList(void* a1, void* a2);  // 140d310b0
extern "C" char GFxMovieRoot_IsFocused(void* a1, void* a2);  // 140d4b5c0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(void* a1, void* a2);  // 140d36b00

extern "C" char sub_140d8be70(Struct_140d8be70_a1* a1, GFxMovieRoot* a2) {
    unsigned char al = 0;
    unsigned v = a1->unkE8;
    bool v5 = (v & 0x80000) != 0;
    bool ok = false;
    if ((v & 0xC) == 0 && !(a1->unk96 & 0x40)) {
        unsigned short w160 = a1->unk160;
        al = w160 >> 0xE;
        if (w160 & 0x4000) {
            ok = true;
        } else {
            Struct_140d8be70_p138* p138 = a1->unk138;
            al = (unsigned char)(uintptr_t)p138;
            if (p138->unk18 != 0) {
                ok = true;
            } else {
                void* p = (*(void* (**)(void*))(*(char**)a1 + 0xA8))(a1);
                al = (unsigned char)(uintptr_t)p;
                if (*(unsigned char*)&a1->unkE8 & 1) {
                    Struct_140d8be70_v6* v6 = (a1->unk118)->unk180;
                    if (v6 != 0) {
                        if (!(v6->unk88 & 1)) {
                            al = GFxMovieRoot_IsFocused(p, a1);
                            if (al) {
                                ok = true;
                            } else {
                                al = v6->unk88 >> 5;
                                ok = (v6->unk88 & 0x20) != 0;
                            }
                        } else {
                            al = v6->unk88 >> 5;
                            ok = (v6->unk88 & 0x20) != 0;
                        }
                    }
                }
            }
        }
    }
    if (ok) {
        if (!v5)
            al = GFxASCharacter_AddToOptimizedPlayList(a1, a2);
    } else if (v5) {
        al = GFxASCharacter_RemoveFromOptimizedPlayList(a1, a2);
    }
    return al;
}
