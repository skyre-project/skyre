// name: GFxEditTextCharacter::GetCompositionStringPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825; declared unsigned __int64 GFxEditTextCharacter::GetCompositionStringPosition(void)const)
// sub_140d91f90: walk a1->0x118->0x180->0x28, bump refcount at +8, call sub_140cf3270 and return cached +0x60 (or -1 if null).
#include "types/GFxTextCompositionString.h"
#include "types/GFxEditTextCharacter.h"

namespace {
struct Struct_140d91f90_v1;
}
namespace {
// Struct_140d91f90_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d91f90_unk118 {
    unsigned char _pad_0[0x180];
    Struct_140d91f90_v1* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91f90_unk118) == 0x188, "Struct_140d91f90_unk118 layout");
}

namespace {
// Struct_140d91f90_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d91f90_v1 {
    unsigned char _pad_0[0x28];
    void* compositionString;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91f90_v1) == 0x30, "Struct_140d91f90_v1 layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140d91f90(GFxEditTextCharacter* self) {
    Struct_140d91f90_v1* unk180 = ((Struct_140d91f90_unk118*)self->textDocView)->editorKit;
    if (!unk180)
        return -1;
    GFxTextCompositionString* unk28 = (GFxTextCompositionString*)unk180->compositionString;
    if (!unk28)
        return -1;
    ++unk28->RefCount;
    long long unk60 = (long long)unk28->String_StartIndex;
    GRefCountNTSImpl_Release(unk28);
    return unk60;
}
