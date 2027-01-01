// name: NiPSysGravityModifier::Create  // src: GUESS (confidence: low) (0x60-byte allocation matches the struct size)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(NiPSysGravityModifier, 0x60, 140f9d550);

struct NiPSysGravityModifier;
// Makes one NiPSysGravityModifier.
extern "C" NiPSysGravityModifier* sub_140f9d5c0() throw(...) {
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysGravityModifier*)new made::NiPSysGravityModifier;
}
