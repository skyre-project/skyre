// name: BSMasterParticleSystem::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ffb730: conditional float accumulate into self+0x15c, then forwarded call with temp-patched *a2
#include "types/NiNode.h"
#include "types/BSMasterParticleSystem.h"
struct BSMasterParticleSystem;
extern "C" unsigned int BSMasterParticleSystem_ClearUnreferencedEmitters(BSMasterParticleSystem* self);  // 140ffbd50
extern "C" char BSMasterParticleSystem_ChildHasActiveParticles(BSMasterParticleSystem* self);  // 140ffbe80

extern "C" void sub_140ffb730(BSMasterParticleSystem* self /* src: GUESS (high) */, float* data /* src: GUESS (medium) */, unsigned updateFlags /* src: GUESS (medium) */) {
    BSMasterParticleSystem_ClearUnreferencedEmitters(self);
    if (self->activeEmitterObjCount || BSMasterParticleSystem_ChildHasActiveParticles(self)) {
        // 0x15C is read as float here although the header types it as uint32
        float accumulated = *data + self->masterPSysTime;  // src: GUESS (medium)
        self->masterPSysTime = accumulated;
        float savedValue = *data;  // src: GUESS (medium)
        *data = accumulated;
        self->NiNode::UpdateSelectedDownwardPass((char*)data, updateFlags);
        *data = savedValue;
    }
}
