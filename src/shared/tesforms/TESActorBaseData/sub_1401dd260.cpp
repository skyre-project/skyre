// name: TESActorBaseData::ResolveTemplateChain  // src: GUESS (confidence: medium) (walks type-0x2B NPC_ nodes via +0x60 link, ANDs a 16-bit field into mask, returns first non-NPC node)
// sub_1401dd260: traverses form type 0x2B nodes, masking a 16-bit value
#include "types/TESNPC.h"
#include <stdint.h>

extern "C" void* sub_1401dd260(TESNPC* node /* src: GUESS (medium) */, uint16_t* mask /* src: GUESS (medium) */) {
    // Start with all bits set; each 0x2B node ANDs in its 16-bit value.
    *mask = 0xFFFF;
    if (!node)
        return 0;
    // +0x1A holds the form type byte; +0x60 is the link to the next node.
    while (node->formType == 0x2B) {
        *mask &= node->actorData.templateUseFlags;
        node = (TESNPC*)node->baseTemplateForm;
        if (!node)
            return 0;
    }
    return node;  // src: GUESS (low)
}
