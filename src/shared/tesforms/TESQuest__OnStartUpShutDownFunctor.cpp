// TESQuest__OnStartUpShutDownFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest__OnStartUpShutDownFunctor.h
#include "types/TESQuest__OnStartUpShutDownFunctor.h"
#include "types/BGSScene.h"
namespace {
// Struct_1403d1630_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d1630_flag {
    unsigned char enable;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1403d1630_flag) == 0x8, "Struct_1403d1630_flag layout");
}

// sub_1403d1630  name: TESQuest::OnStartUpShutDownFunctor::operator()  // src: FO4_PDB (order: between 1403d0dc0 and 1403d17a0; same size, bytes alike, no other candidate close; FO4 size 46, here 46)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d1630: if (a2 && (!*a1 || (a2->[0xA0] & 1))) sub_1403a8060(a2, *a1); return 1;
long long TESQuest__OnStartUpShutDownFunctor::sub_1403d1630(BGSScene* self /* src: GUESS (medium) */) {
    SKD_FN(1403d1630);
    Struct_1403d1630_flag* flag /* src: GUESS (medium) */ = (Struct_1403d1630_flag*)this;
    if (self) {
        unsigned char enable = flag->enable;  // src: GUESS (medium)
        // notify only when the flag byte is clear or the object's 0xA0 bit 0 is set
        if (!enable || (*(unsigned char*)&self->flags & 1) != 0) {
            BGSScene* sceneHold;  // src: GUESS (confidence: low) (read off the code: sceneHold -> BGSScene)
            unsigned long long questHold;
            self->SetSceneActive(enable, sceneHold, (TESQuest*)questHold);
        }
    }
    return 1;
}
