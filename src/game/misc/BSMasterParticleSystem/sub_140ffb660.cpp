// name: BSMasterParticleSystem::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// Sets TLS tag 0x42 around a float accumulate into *a2 and a call to sub_140ee24d0, then restores both.
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/BSMasterParticleSystem.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSMasterParticleSystem;

extern "C" char DAT_14369a278[];
extern "C" unsigned int BSMasterParticleSystem_ClearUnreferencedEmitters(BSMasterParticleSystem* self);  // 140ffbd50
extern "C" char BSMasterParticleSystem_ChildHasActiveParticles(BSMasterParticleSystem* self);  // 140ffbe80

namespace {
struct TlsTagGuard {
    char* blk;
    unsigned old;
    TlsTagGuard(char* b) : blk(b), old(((ModuleTls*)b)->memContext) {
        ((ModuleTls*)b)->memContext = 0x42;
    }
    ~TlsTagGuard() { ((ModuleTls*)blk)->memContext = old; }
};
}

extern "C" void sub_140ffb660(BSMasterParticleSystem* self /* src: GUESS (high) */, float* accum /* src: GUESS (medium) accumulator written back through *a2 */, unsigned updateFlags /* src: GUESS (low) forwarded to sub_140ee24d0 */) {
    unsigned tlsIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block
    TlsTagGuard g((char*)tlsBlock);  // src: GUESS (low) RAII restore of TLS tag 0x768
    BSMasterParticleSystem_ClearUnreferencedEmitters(self);
    if (self->activeEmitterObjCount || BSMasterParticleSystem_ChildHasActiveParticles(self)) {
        float newAccum = self->masterPSysTime + *accum;  // src: GUESS (medium) accumulated value
        self->masterPSysTime = newAccum;
        float savedA2 = *accum;  // src: GUESS (medium) original *accum, restored after the call
        *accum = newAccum;
        self->NiNode::UpdateDownwardPass((NiUpdateData*)accum, updateFlags);
        *accum = savedA2;
    }
}
