// CreateNS_BSMultiBoundCapsule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreateNS_BSMultiBoundCapsule.h
#include "types/CreateNS_BSMultiBoundCapsule.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundCapsule.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a72d88[];

// sub_1410027b0  name: CreateNS_BSMultiBoundCapsule::Create  // src: FO4_PDB (order: between 141002760 and 141002830; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 97, here 125)
// static
BSMultiBoundCapsule* CreateNS_BSMultiBoundCapsule::Create() {
    SKD_FN(1410027b0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSMultiBoundCapsule* mem = (BSMultiBoundCapsule*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        BSMultiBoundCapsule* capsule = mem;  // src: GUESS (medium)
        if (capsule) {
            // base ctor runs before the vtable is set to the derived one
            capsule->BSMultiBoundShape::Construct();  // src: GUESS (low)
            // BSMultiBoundCapsule vtable (DAT_141a72d88)
            (*(void**)capsule) = BSMultiBoundCapsule_vftable;
            // zero the three 8-byte fields that follow the base ctor
            *(unsigned long long*)&capsule->pointA.x = 0;
            *(unsigned long long*)&capsule->pointA.z = 0;
            *(unsigned long long*)&capsule->pointB.y = 0;
            return capsule;  // src: GUESS (low)
        }
        return mem;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
