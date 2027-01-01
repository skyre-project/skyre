// name: `anonymous namespace'::DispelFirstOnlyFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 9 of 10 other sourced functions in this slot have the name)
#include "types/Effect.h"
#include "types/MagicTarget.h"
#include "types/_A0xf43600f6__DispelFirstOnlyFunctor.h"
#include "types/Actor.h"
struct Actor;

extern "C" long long MagicTarget_Dispel_d0ff0(void* self, void* a2, void* a3, Actor*, char stopAfterFirst);  // 1405d0ff0

extern "C" long long sub_1406da920(_A0xf43600f6__DispelFirstOnlyFunctor* self /* src: GUESS (medium) */, Effect* request /* src: GUESS (low) */) {
    MagicTarget_Dispel_d0ff0(&static_cast<MagicTarget&>(*(self->target)), request, self->unk18, 0, true);
    return 1;
}
