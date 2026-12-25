// bhkThreadMemorySource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkThreadMemorySource.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkThreadMemorySource.cpp.
#include "types/MemoryManager.h"
#include "types/bhkThreadMemorySource.h"
#include "global_names.h"  // global names
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

// sub_1410e1c20  name: bhkThreadMemorySource::blockFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockFree)
// sub_1410e1c20: range-checked dispatch; out-of-range pointers go to MM slow path, else tail-call sub_1410e3ab0.
void bhkThreadMemorySource::blockFree(void* p /* src: GUESS (high) */, int32_t n /* src: GUESS (high) */) {
    SKD_FN(1410e1c20);
    // Pointers outside [allocBase, addressSpaceEnd) were not allocated by this source; hand them to MemoryManager.
    if ((unsigned long long)p < (unsigned long long)this->allocBase ||
        (unsigned long long)p >= (unsigned long long)this->addressSpaceEnd) {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, true);
    } else {
        return this->BaseFree(p, (long long)n);
    }
}
