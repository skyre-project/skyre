// name: `anonymous namespace'::DispelFirstOnlyFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 9 of 10 other sourced functions in this slot have the name)
#include "types/Effect.h"
#include "types/_A0xf43600f6__DispelFirstOnlyFunctor.h"
#include "types/Actor.h"
struct Actor;

namespace {
// Struct_1406da920_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406da920_unk10 {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406da920_unk10) == 0xA8, "Struct_1406da920_unk10 layout");
}
extern "C" long long MagicTarget_Dispel_d0ff0(void* self, void* a2, void* a3, Actor*, char stopAfterFirst);  // 1405d0ff0

extern "C" long long sub_1406da920(_A0xf43600f6__DispelFirstOnlyFunctor* self /* src: GUESS (medium) */, Effect* request /* src: GUESS (low) */) {
    MagicTarget_Dispel_d0ff0(((Struct_1406da920_unk10*)self->unk10)->magicTarget, request, self->unk18, 0, true);
    return 1;
}
