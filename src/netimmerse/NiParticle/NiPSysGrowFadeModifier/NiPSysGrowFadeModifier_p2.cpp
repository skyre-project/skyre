// NiPSysGrowFadeModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGrowFadeModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGrowFadeModifier.cpp.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysGrowFadeModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a64dc8[];
// 140cde250

MADE_BY(NiPSysModifier, 0x48, 140fa12b0);
namespace made {
namespace {
struct NiPSysGrowFadeModifier : NiPSysModifier {
    __forceinline NiPSysGrowFadeModifier() {
        ::NiPSysGrowFadeModifier* obj = (::NiPSysGrowFadeModifier*)this;
        (*(void**)obj) = NiPSysGrowFadeModifier_vftable;
        obj->growTime = 0;
        obj->growGeneration = 0;
        obj->fadeTime = 0;
        obj->fadeGeneration = 0;
        obj->baseScale = 0;
    }
};
}
}  // namespace made

// sub_140fb1ad0  name: NiPSysGrowFadeModifier::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte object via MemoryManager, sets vtable and fields, returns it or null)
// Makes one NiPSysGrowFadeModifier.
// static
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::Create() {
    SKD_FN(140fb1ad0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysGrowFadeModifier*)new made::NiPSysGrowFadeModifier;
}
