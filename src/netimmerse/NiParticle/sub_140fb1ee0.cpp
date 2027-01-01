// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocates 0x60-byte object via MemoryManager, runs ctor sub_140fc0d30, sets vtable, returns it or nu)
#include "new_object.h"
#include "mem_context.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a64f98[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotAngleCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotAngleCtlr() { vtable = NiPSysInitialRotAngleCtlr_vftable; }
};
}
}  // namespace made

// Makes one NiPSysInitialRotAngleCtlr.
extern "C" void** sub_140fb1ee0() throw(...) {
    AutoMemContext context(MC_GB_PARTICLES);
    return (void**)new made::NiPSysInitialRotAngleCtlr;
}
