// BSPSysLODModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysLODModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysLODModifier.cpp.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSPSysLODModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141b4dfb0[];
// 140cde250
// sub_14157e380  name: BSPSysLODModifier::Create  // src: GUESS (confidence: medium) (factory: alloc 0x40, construct, set vtable and four 1.0f fields)
// BSPSysLODModifier factory: alloc 0x40, construct, set vtable and four 1.0f fields.
// static
BSPSysLODModifier* BSPSysLODModifier::Create() {
    SKD_FN(14157e380);
    AutoMemContext tag(MC_GB_SYSTEM);
    BSPSysLODModifier* modifier = (BSPSysLODModifier*)MemoryManager::Instance().Allocate(0x40, 0, false);  // src: GUESS (high)
    BSPSysLODModifier* result = nullptr;  // src: GUESS (high)
    if (modifier) {
        // base NiPSysModifier ctor runs before the derived vtable is installed
        modifier->Construct_140fa12b0();
        (*(void**)modifier) = BSPSysLODModifier_vftable;
        modifier->beginLODDist = 1.0f;
        modifier->endLODDist = 1.0f;
        modifier->endEmitScale = 1.0f;
        modifier->endSizeScale = 1.0f;
        result = modifier;
    }
    return result;
}
