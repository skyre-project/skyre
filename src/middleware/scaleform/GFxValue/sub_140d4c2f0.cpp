// name: GFxMovieRoot::Make3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.783, 1 matched callees agree; declared void GFxMovieRoot::Make3D(void))
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d4c2f0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4c2f0_unk40_el {
    unsigned char _pad_0[0x8];
    void* sprite;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4c2f0_unk40_el) == 0x10, "Struct_140d4c2f0_unk40_el layout");
}

namespace {
// Struct_140d4c2f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4c2f0_p {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_140d4c2f0_p) == 0x50, "Struct_140d4c2f0_p layout");
}
extern "C" void GFxCharacter_CreateMatrix3D(void* a, void* b);  // 140d31e50

extern "C" void sub_140d4c2f0(GFxMovieRoot* self) {
    GFxMovieRoot* p = self;
    unsigned int i = 0;
    if (p->MovieLevels_Size) {
        unsigned long long k = 0;
        do {
            GFxCharacter_CreateMatrix3D(((Struct_140d4c2f0_unk40_el*)p->MovieLevels)[k].sprite, nullptr);
            k = ++i;
        } while (k < p->MovieLevels_Size);
    }
}
