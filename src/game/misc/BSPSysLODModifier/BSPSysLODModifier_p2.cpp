// BSPSysLODModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysLODModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysLODModifier.cpp.
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSPSysLODModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
struct MemoryManager;
extern "C" char DAT_141b4dfb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_14157e380  name: BSPSysLODModifier::Create  // src: GUESS (confidence: medium) (factory: alloc 0x40, construct, set vtable and four 1.0f fields)
// BSPSysLODModifier factory: alloc 0x40, construct, set vtable and four 1.0f fields.
// static
BSPSysLODModifier* BSPSysLODModifier::Create() {
    SKD_FN(14157e380);
    TagScope tag(0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysLODModifier* modifier = (BSPSysLODModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (high)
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
