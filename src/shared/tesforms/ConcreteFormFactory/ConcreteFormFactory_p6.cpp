// ConcreteFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteFormFactory.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with ConcreteFormFactory.cpp.
#include "types/MemoryManager.h"
#include "types/ConcreteFormFactory.h"
#include "types/BGSRagdoll.h"
#include <windows.h>
#include "types/TESForm.h"
extern "C" char DAT_14369ac98[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_14039c7f0  name: ConcreteFormFactory<BGSRagdoll,106>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14039c7f0: lazy-init MM singleton guard, allocate 0x1B8 bytes, and pass the block to sub_14039d8d0 if non-null.
TESForm* ConcreteFormFactory::CreateImpl_BGSRagdoll() {
    SKD_FN(14039c7f0);
    try {
        // Run the one-time init unless the guard already reads 2 (done).
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        BGSRagdoll* block = (BGSRagdoll*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1B8, 0, false);  // src: GUESS (medium)
        if (block)
            return (TESForm*)(block->Construct());
        return nullptr;
    } catch (...) {
        throw;
    }
}
