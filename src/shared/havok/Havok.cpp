// Havok: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Havok.h
#include "mem_context.h"
#include "types/Havok.h"
#include "types/bhkBoxShape.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// sub_141089880  name: Havok::CreateObject0x28  // src: GUESS (confidence: medium) (allocates 0x28 bytes under tag 0x35, then runs ctor)
// sub_141089880 -- create fn: allocate a 0x28-byte object from the MemoryManager under allocation tag 0x35
// and run its ctor sub_141089910 (returns this); returns the new object (null if allocation failed).
// static
bhkBoxShape* Havok::CreateObject0x28() {
    SKD_FN(141089880);
    AutoMemContext g(MC_HAVOK_SHAPE);  // src: GUESS (low) RAII guard that restores the previous alloc tag
    bhkBoxShape* obj = (bhkBoxShape*)MemoryManager::Instance().Allocate(0x28, 0, 0);  // src: GUESS (medium)
    if (obj) obj = obj->Construct_141089910();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
