// NiParticle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticle.h
#include "mem_context.h"
#include "types/NiParticle.h"
#include "types/NiPSysEmitterDeclinationVarCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysEmitterPlanarAngleVarCtlr.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysPositionModifier.h"
#include "types/NiTimeController.h"
#include "types/NiPSysResetOnLoopCtlr.h"
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a632d0[];
extern "C" char DAT_141a63cd0[];
extern "C" char DAT_141a66460[];
MADE_BY(NiPSysModifier, 0x30, 140fa12b0);
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
struct NiPSysEmitterDeclinationVarCtlr : NiPSysModifierFloatCtlr {
    NiPSysEmitterDeclinationVarCtlr() { vtable = NiPSysEmitterDeclinationVarCtlr_vftable; }
};
}  // namespace made
namespace made {
struct NiPSysEmitterPlanarAngleVarCtlr : NiPSysModifierFloatCtlr {
    NiPSysEmitterPlanarAngleVarCtlr() { vtable = NiPSysEmitterPlanarAngleVarCtlr_vftable; }
};
}  // namespace made
namespace made {
struct NiPSysPositionModifier : NiPSysModifier {
    NiPSysPositionModifier() { vtable = NiPSysPositionModifier_vftable; }
};
}  // namespace made
// Opaque_140fae2e0_allocation: an object the code only passes on; src: SHAPE (class not known)
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a632d0[];
extern "C" char DAT_141a63cd0[];
// 140cde250
extern "C" char DAT_141a66460[];
// 140cde250
extern "C" char DAT_141a66800[];
// 140cde250
// sub_140fae2e0  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MM, runs a constructor, sets vtable, returns the object)
// Makes one NiPSysEmitterDeclinationVarCtlr.
// static
NiPSysEmitterDeclinationVarCtlr* NiParticle::Create() {
    SKD_FN(140fae2e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterDeclinationVarCtlr*)new made::NiPSysEmitterDeclinationVarCtlr;
}

// sub_140faf2e0  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte NiParticle, sets vtable)
// Makes one NiPSysEmitterPlanarAngleVarCtlr.
// static
NiPSysEmitterPlanarAngleVarCtlr* NiParticle::Create_140faf2e0() {
    SKD_FN(140faf2e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterPlanarAngleVarCtlr*)new made::NiPSysEmitterPlanarAngleVarCtlr;
}

// sub_140fb75b0  name: NiParticle::Create  // src: GUESS (confidence: medium) (0x30 alloc, vtable store, ctor call)
// Makes one NiPSysPositionModifier.
// static
NiPSysPositionModifier* NiParticle::Create_140fb75b0() {
    SKD_FN(140fb75b0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysPositionModifier*)new made::NiPSysPositionModifier;
}

// sub_140fb8510  name: NiParticle::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object, runs base ctor, sets vtable and default float field)
// Allocates and constructs a NiParticle object (0x50 bytes) under TLS alloc-tag scope 0x42.
// static
NiPSysResetOnLoopCtlr* NiParticle::Create_140fb8510() {
    SKD_FN(140fb8510);
    try {
        AutoMemContext scope(MC_GB_PARTICLES);
        NiPSysResetOnLoopCtlr* particle = (NiPSysResetOnLoopCtlr*)MemoryManager::Instance().Allocate(0x50, 0, false);  // src: GUESS (medium)
        if (particle) {
            particle->NiTimeController::Construct();  // src: GUESS (low)
            *(void**)particle = NiPSysResetOnLoopCtlr_vftable;  // vtable pointer
            *(unsigned int*)&particle->lastScaledTime = 0xff7fffff;  // float bits for -FLT_MAX
        }
        return particle;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
