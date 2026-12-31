// name: bhkConvexTransformShape::Create  // src: GUESS (confidence: low) (allocates 0x28 bytes from MemoryManager under a tag, then post-processes the block)
// Sets TLS tag 0x35 around a once-guarded 0x28-byte MM allocation, then post-processes the result.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/bhkConvexTransformShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;


extern "C" unsigned int DAT_14369a278;

extern "C" bhkConvexTransformShape* sub_1410accb0() {
    AutoMemContext tag(MC_HAVOK_SHAPE);
    bhkConvexTransformShape* allocation = (bhkConvexTransformShape*)MemoryManager::Instance().Allocate(0x28, 0, 0);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}
