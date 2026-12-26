// name: `anonymous namespace'::StopStartEquipabilityFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; 9 of 9 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/EffectSetting.h"
#include "types/Actor.h"
#include "types/Effect.h"
#include "types/_A0xf43600f6__StopStartEquipabilityFunctor.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names
struct TESForm;

// Opaque_1406da970_cleanupObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da970_cleanupObj;

// Opaque_1406da970_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da970_owner;
extern "C" char DAT_14191df90[];
extern "C" void MagicCaster_CastAbility(void* a, TESForm* b, unsigned char c);  // 1405ca480

// Dispel-first-only helper: conditional vcall/cleanup or build functor and dispatch.
extern "C" int sub_1406da970(_A0xf43600f6__StopStartEquipabilityFunctor* self /* src: GUESS (medium) */, Effect* source /* src: GUESS (medium) */) {
    MagicItem* target = (MagicItem*)(source->baseEffect->data).equipAbility;  // src: GUESS (medium)
    if (target) {
        if (self->isStarting) {
            // Flagged path: vcall slot 0x2e0 yields a cleanup object, then release it.
            Opaque_1406da970_cleanupObj* cleanupObj = (Opaque_1406da970_cleanupObj*)((void* (*)(void*, int))(*(const Actor_vtbl**)self->actor)->GetMagicCaster)(self->actor, 3);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            MagicCaster_CastAbility(cleanupObj, (TESForm*)(source->baseEffect->data).equipAbility, 0);
            return 1;
        }
        Opaque_1406da970_owner* owner = (Opaque_1406da970_owner*)self->actor;  // src: GUESS (medium)
        // Functor block passed to MagicItem::Traverse: [0]=vtable-like DAT, [2]=owner, [3]=target.
        void* functor[4];  // src: GUESS (medium)
        functor[1] = 0;
        functor[0] = DispelFirstOnlyFunctor_vftable;
        functor[2] = owner;
        functor[3] = target;
        try {
            target->Traverse((MagicItemDataCollector*)functor);
        } catch (...) {
            throw;
        }
    }
    return 1;
}
