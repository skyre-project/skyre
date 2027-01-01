// name: AllocHavokObject  // src: GUESS (confidence: low) (Allocates 0x60 bytes via MM singleton under a tag scope, then post-processes the block)
#include "new_object.h"
#include "mem_context.h"

MADE_BY(bhkRagdollTemplateData, 0x60, 14109e070);

struct bhkRagdollTemplateData;
// Makes one bhkRagdollTemplateData.
extern "C" bhkRagdollTemplateData* sub_14109de30() throw(...) {
    AutoMemContext context(MC_GB_EXTRADATA);
    return (bhkRagdollTemplateData*)new made::bhkRagdollTemplateData;
}
