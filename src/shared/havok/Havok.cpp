// Havok: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Havok.h
#include "types/Havok.h"
#include "types/bhkBoxShape.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned t /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_141089880  name: Havok::CreateObject0x28  // src: GUESS (confidence: medium) (allocates 0x28 bytes under tag 0x35, then runs ctor)
// sub_141089880 -- create fn: allocate a 0x28-byte object from the MemoryManager under allocation tag 0x35
// and run its ctor sub_141089910 (returns this); returns the new object (null if allocation failed).
// static
bhkBoxShape* Havok::CreateObject0x28() {
    SKD_FN(141089880);
    TagScope g(0x35);  // src: GUESS (low) RAII guard that restores the previous alloc tag
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBoxShape* obj = (bhkBoxShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (obj) obj = obj->Construct_141089910();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
