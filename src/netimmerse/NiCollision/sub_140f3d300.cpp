// name: NiUnionBV::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, constructs NiUnionBV via sub_140f3d580, calls its vfunc[0] with arg, returns i)
// sub_140f3d300: lazy-init MM singleton, allocate 0x28-byte object via sub_140f3d580, invoke its vfunc[0](obj, a1), return obj.
#include "types/MemoryManager.h"
#include "types/NiUnionBV.h"
#include <windows.h>

// Opaque_140f3d300_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3d300_arg;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" NiUnionBV* sub_140f3d300(Opaque_140f3d300_arg* arg /* src: GUESS (low) */) {
    NiUnionBV* block;  // src: GUESS (medium) (raw 0x28-byte allocation)
    NiUnionBV* obj;  // src: GUESS (medium) (object constructed from block, returned)
    try {
        // Lazy one-time init of the memory manager; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        block = (NiUnionBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        if (block)
            obj = block->Construct();  // src: GUESS (low)
        else
            obj = nullptr;
        (*(void (**)(void*, void*))(*(char**)obj))(obj, arg);
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
