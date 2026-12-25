// name: GFxSprite::GetCharacterAtDepth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941; declared GFxCharacter * GFxSprite::GetCharacterAtDepth(int))
// The character at a depth of the sprite's display list; null if there is none.
#include "types/GFxSprite.h"

struct GFxCharacter;

extern "C" long long GFxDisplayList_FindDisplayIndex(void* displayList, int depth);  // 140d3ada0: the index of the entry, or -1

extern "C" GFxCharacter* sub_140d60ec0(GFxSprite* self, int depth) {
    const long long index = GFxDisplayList_FindDisplayIndex(&self->DisplayList_DisplayObjectArray, depth);
    if (index == -1)
        return nullptr;
    auto* displayArray = (GFxCharacter***)&self->DisplayList_DisplayObjectArray;
    return (*displayArray)[index];
}
