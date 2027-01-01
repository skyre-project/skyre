// BSPSysStripUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysStripUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysStripUpdateModifier.cpp.
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSPSysStripUpdateModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
#include "mem_context.h"

extern "C" char DAT_141a72fa8[];
MADE_BY(NiPSysModifier, 0x38, 140fa12b0);
namespace made {
namespace {
struct BSPSysStripUpdateModifier : NiPSysModifier {
    __forceinline BSPSysStripUpdateModifier() { vtable = BSPSysStripUpdateModifier_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" char DAT_14369a278[];
extern "C" char DAT_141a72fa8[];

// sub_141002cd0  name: BSPSysStripUpdateModifier::CreateClone  // src: GUESS (confidence: medium) (sets a TLS heap tag, allocates 0x38 bytes via MemoryManager, runs ctor, sets vtable, returns object)
// Makes one BSPSysStripUpdateModifier.
// static
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::CreateClone_141002cd0() {
    SKD_FN(141002cd0);
    AutoMemContext context(MC_GB_SYSTEM);
    return (BSPSysStripUpdateModifier*)new made::BSPSysStripUpdateModifier;
}
