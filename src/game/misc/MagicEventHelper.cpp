// MagicEventHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicEventHelper.h
#include "types/MagicEventHelper.h"
#include "types/MagicCaster.h"
#include "types/Actor.h"

// sub_1407cf4f0  name: MagicEventHelper::ReleaseCastForActor  // src: FO4_PDB (MagicEventHelper::ReleaseCastForActor, loose hash (mnemonics + operand kinds), unique on both sides)
// static
bool MagicEventHelper::ReleaseCastForActor(Actor* arActor /* name src: FO4_PDB */, uint32_t* areSource /* name src: FO4_PDB */) {
    SKD_FN(1407cf4f0);
    MagicCaster* caster = (MagicCaster*)(((void* (*)(void*, unsigned int))(*(Actor_vtbl**)arActor)->GetMagicCaster)(arActor, *areSource));  // src: GUESS (medium)
    bool success = false;  // src: GUESS (low)
    if (caster) {
        if (caster->currentSpell) {
            if (caster->ReleaseCast(nullptr, 1))
                return true;
        }
    }
    return success;  // src: GUESS (low)
}

// sub_1407cf530  name: MagicEventHelper::StartCastForActor  // src: FO4_PDB (MagicEventHelper::StartCastForActor, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.920), agrees with candidate rank 1)
// Calls vtbl+0x2E0 on a1 with *a2; if result has type==1, runs sub_1405cdb80 and returns result->ptr28 != 0.
// static
bool MagicEventHelper::StartCastForActor(Actor* self /* src: FO4_PDB */ /* src: GUESS (medium) */, unsigned int* areSource /* name src: FO4_PDB */) {
    SKD_FN(1407cf530);
    // vtbl slot 0x2E0 is past the MagicCaster_vtbl header, so the call stays raw
    MagicCaster* result = (MagicCaster*)(((void* (*)(void*, unsigned int))(*(Actor_vtbl**)self)->GetMagicCaster)(self, *areSource));  // src: GUESS (medium)
    if (!result || result->state != 1)
        return false;
    result->StartCharge();
    return result->currentSpell != nullptr;
}
