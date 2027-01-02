// name: GFxSetBackgroundColor::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared void GFxSetBackgroundColor::Execute(GFxSprite *))
// Conditionally caches a scaled byte from a virtual getter into a1+0xB, then notifies the sub-object and sets flag 0x20000.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSetBackgroundColor.h"

namespace {
// Struct_140d47760_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d47760_unk00 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x10];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d47760_unk00) == 0x168, "Struct_140d47760_unk00 layout");
}

namespace {
// Struct_140d47760_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d47760_a1 {
    unsigned char _pad_0[0xB];
    unsigned char alpha;  // 0B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47760_a1) == 0xC, "Struct_140d47760_a1 layout");
}

extern "C" void sub_140d47760(GFxSetBackgroundColor* setBg /* src: GUESS (high) */, GFxSprite* sprite /* src: GUESS (high) */) {
    if (sprite->Level == 0) {
        GFxMovieRoot* v = (GFxMovieRoot*)((char* (*)(char*))sprite->vtbl->vf15)((char*)sprite);
        if (!((v->Flags >> 17) & 1)) {
            float f = (*(float (**)(char*))((*(Struct_140d47760_unk00 **)v))->unk160)((char*)v) * 255.0f + 0.5f;
            ((Struct_140d47760_a1*)setBg)->alpha = (unsigned char)(int)f;
            int t = setBg->Color;
            (*(void (**)(char*, int*))((*(Struct_140d47760_unk00 **)v))->unk150)((char*)v, &t);
            v->Flags |= 0x20000u;
        }
    }
}
