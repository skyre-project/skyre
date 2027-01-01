// name: MemoryManager::AllocTagged0x60  // src: GUESS (confidence: low) (fixed 0x60 size, TLS tag scope, calls MemoryManager::GetThreadScrapHeap)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(bhkRagdollTemplateData, 0x60, 14109e070);

struct bhkRagdollTemplateData;
// Makes one bhkRagdollTemplateData.
extern "C" bhkRagdollTemplateData* sub_14109cc30() throw(...) {
    AutoMemContext context(MC_GB_EXTRADATA);
    return (bhkRagdollTemplateData*)new made::bhkRagdollTemplateData;
}
