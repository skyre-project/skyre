// name: GFxSprite::GetBytesLoaded  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared unsigned long GFxSprite::GetBytesLoaded(void)const)
// How many bytes of the sprite's movie have been loaded. The sprite itself or the next parent with a root node knows it.
#include "types/GFxSprite.h"

namespace {
struct RootNode {  // MovieDefRootNode
    char unk00[0x24];                   // 00
    unsigned bytesLoaded;               // 24
};
static_assert(offsetof(RootNode, bytesLoaded) == 0x24, "layout");
}  // namespace

extern "C" GFxSprite* GASObjectInterface_ToSprite_14840(void* objectInterface);  // 140d14840: GASObjectInterface::ToSprite

extern "C" unsigned sub_140d60e70(const GFxSprite* self) {
    for (auto* character = (GFxSprite*)self; character; character = character->pParent) {
        const GFxSprite* sprite = GASObjectInterface_ToSprite_14840(&character->unk98);
        if (sprite && sprite->pRootNode)
            return ((RootNode*)sprite->pRootNode)->bytesLoaded;
    }
    return 0;
}
