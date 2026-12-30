// name: MagicCaster::GetDefaultProjectileOrigin  // src: FO4_PDB (MagicCaster::GetDefaultProjectileOrigin, Diaphora partial match (Local affinity, ratio 0.705), agrees with candidate rank 1)
// sub_1405cdea0 -- fetch position vec3: from this->vf14() if present (then tail-call target vf279), else from p3 (+0x54)
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/ActorMagicCaster.h"

namespace {
// Struct_1405cdea0_fallbackRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405cdea0_fallbackRef {
    unsigned char _pad_0[0x54];
    unsigned int posX;                 // 54  src: GUESS (low)
    unsigned int posY;                 // 58  src: GUESS (low)
    unsigned int posZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405cdea0_fallbackRef) == 0x60, "Struct_1405cdea0_fallbackRef layout");
}
extern "C" void sub_1405cdea0(ActorMagicCaster* self /* src: GUESS (low) */, unsigned* arResult /* name src: FO4_PDB */, Struct_1405cdea0_fallbackRef* apCasterREFR /* name src: FO4_PDB */) {
    // Fallback ref comes from the caster's object-reference slot when the caller passed none.
    if (!apCasterREFR) apCasterREFR = (Struct_1405cdea0_fallbackRef*)self->GetCasterObjectReference(0);
    NiNode* posSource = self->GetMagicNode();  // src: GUESS (medium)
    if (posSource != 0) {
        arResult[0] = *(unsigned int*)&posSource->world.translate.x;
        arResult[1] = *(unsigned int*)&posSource->world.translate.y;
        arResult[2] = *(unsigned int*)&posSource->world.translate.z;
        // Caster's actor, if any, gets a final position-update call through its vtable.
        Actor* casterActor = self->GetCasterAsActor();  // src: GUESS (low)
        if (casterActor) casterActor->AdjustLocationForFirstPerson((float*)arResult);
    } else {
        if (apCasterREFR) {
            arResult[0] = apCasterREFR->posX;
            arResult[1] = apCasterREFR->posY;
            arResult[2] = apCasterREFR->posZ;
        }
    }
}
