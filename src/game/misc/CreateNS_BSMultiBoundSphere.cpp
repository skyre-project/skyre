// CreateNS_BSMultiBoundSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreateNS_BSMultiBoundSphere.h
#include "types/CreateNS_BSMultiBoundSphere.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundSphere.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_1418003e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_140fe5a20  name: CreateNS_BSMultiBoundSphere::Create  // src: FO4_PDB (?Create@CreateNS_BSMultiBoundSphere@@YAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.3)
// Allocates and constructs a BSMultiBoundSphere (0x28 bytes) via the MemoryManager; returns it or null.
// static
BSMultiBoundSphere* CreateNS_BSMultiBoundSphere::Create() {
    SKD_FN(140fe5a20);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundShape* allocated = (BSMultiBoundShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        BSMultiBoundSphere* sphere = (BSMultiBoundSphere*)allocated;  // src: GUESS (medium)
        if (allocated) {
            // Base-class constructor (BSMultiBoundAABB) runs on the new object before the vtable is set.
            allocated->Construct();  // src: GUESS (low)
            *(void**)sphere = BSMultiBoundSphere_vftable;  // vtable pointer
            *(unsigned long long*)&sphere->center.x = 0;
            *(unsigned int*)&sphere->center.z = 0;
            return sphere;  // src: GUESS (low)
        }
        return (BSMultiBoundSphere*)allocated;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
