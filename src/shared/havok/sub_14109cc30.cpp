// name: MemoryManager::AllocTagged0x60  // src: GUESS (confidence: low) (fixed 0x60 size, TLS tag scope, calls MemoryManager::GetThreadScrapHeap)
#include "mem_context.h"
#include "mem_context.h"
#include "types/bhkRagdollTemplateData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// Lazy-init MM allocate 0x60 bytes under TLS tag 0x3e scope; post-process non-null result.
extern "C" unsigned int DAT_14369a278;

extern "C" bhkRagdollTemplateData* sub_14109cc30() {
    AutoMemContext tag(MC_GB_EXTRADATA);  // src: GUESS (medium)
    bhkRagdollTemplateData* block = (bhkRagdollTemplateData*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct_14109e070();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
