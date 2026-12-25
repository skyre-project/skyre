// name: BSMasterParticleSystem::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ffb7c0: refresh float at self+0x15c by *upd, call sub_140ee2a40 with upd temporarily set to the new sum
#include "types/NiUpdateData.h"
#include "types/NiNode.h"
#include "types/BSMasterParticleSystem.h"
struct BSMasterParticleSystem;
extern "C" unsigned int BSMasterParticleSystem_ClearUnreferencedEmitters(BSMasterParticleSystem* self);  // 140ffbd50: BSMasterParticleSystem::PruneDeadEmitters
extern "C" char BSMasterParticleSystem_ChildHasActiveParticles(BSMasterParticleSystem* self);  // 140ffbe80: BSMasterParticleSystem::AnyParticleNeedsUpdate

extern "C" void sub_140ffb7c0(BSMasterParticleSystem* self, NiUpdateData* upd /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    BSMasterParticleSystem_ClearUnreferencedEmitters(self);
    if ((short)self->activeEmitterObjCount != 0 || BSMasterParticleSystem_ChildHasActiveParticles(self)) {
        // accumulate the update delta into the running float before the downward pass
        float sum = *(float*)upd + self->masterPSysTime;  // src: GUESS (medium)
        self->masterPSysTime = sum;
        float savedUpdValue = *(float*)upd;  // src: GUESS (medium)
        // pass the new sum down through upd, then restore the original value
        *(float*)upd = sum;
        self->NiNode::UpdateRigidDownwardPass((char*)upd, flags);
        *(float*)upd = savedUpdValue;
    }
}
