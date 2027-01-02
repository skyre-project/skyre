// name: GFxEditTextCharacter::SetStyledText  // src: GUESS (confidence: low) (gives the document a new styled text, marks the movie as changed and updates the field)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxTextCompositionString.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d99480_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d99480_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d99480_unk00) == 0xB0, "Struct_140d99480_unk00 layout");
}

namespace {
// Struct_140d99480_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d99480_result {
    unsigned char _pad_0[0x180];
    long long editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d99480_result) == 0x188, "Struct_140d99480_result layout");
}

namespace {
// Struct_140d99480_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d99480_v3 {
    unsigned char _pad_0[0x28];
    long long compositionString;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d99480_v3) == 0x30, "Struct_140d99480_v3 layout");
}

namespace {
// Struct_140d99480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d99480_a1 {
    Struct_140d99480_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    long long docView;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d99480_a1) == 0x120, "Struct_140d99480_a1 layout");
}
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxTextCompositionString_SetCursorPosition(void* p, long long);  // 140e53830

extern "C" long long sub_140d99480(Struct_140d99480_a1* character /* src: GUESS (medium) */, long long styledText /* src: GUESS (medium) */) {
    Struct_140d99480_a1* self = character;
    Struct_140d99480_result* result = (Struct_140d99480_result*)self->docView;
    Struct_140d99480_v3* unk180 = (Struct_140d99480_v3*)result->editorKit;
    if (unk180) {
        GFxTextCompositionString* unk28 = (GFxTextCompositionString*)unk180->compositionString;
        if (unk28) {
            ++unk28->RefCount;
            GFxTextCompositionString_SetCursorPosition(unk28, styledText);
            GFxMovieRoot* movieRoot = (GFxMovieRoot*)(*(char* (**)(void*))(character->vtbl)->unkA8)(character);
            if (movieRoot)
                movieRoot->Flags |= 0x400u;
            return GRefCountNTSImpl_Release(unk28);
        }
    }
    return (long long)result;
}
