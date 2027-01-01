// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocs 0x60-byte object via MemoryManager, runs ctor, sets vptr, returns it or null)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a63a50[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterPlanarAngleCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterPlanarAngleCtlr() { vtable = NiPSysEmitterPlanarAngleCtlr_vftable; }
};
}
}  // namespace made

struct NiPSysEmitterPlanarAngleCtlr;
// Makes one NiPSysEmitterPlanarAngleCtlr.
extern "C" NiPSysEmitterPlanarAngleCtlr* sub_140faeee0() throw(...) {
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterPlanarAngleCtlr*)new made::NiPSysEmitterPlanarAngleCtlr;
}
