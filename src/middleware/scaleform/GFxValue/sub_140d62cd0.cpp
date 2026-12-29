// name: GFxSprite::Has3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.731; declared bool GFxSprite::Has3D(void)const)
// True if the sprite itself or one of the characters in it has a three-dimensional transformation.
#include "types/GFxSprite.h"

namespace {
struct DisplayedCharacter {
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual bool Has3D();  // 10
};
}  // namespace

extern "C" bool GFxASCharacter_IsUsedAsMask(const GFxSprite* self, int);  // 140d35f00: the same question without the children

extern "C" bool sub_140d62cd0(const GFxSprite* self) {
    if (GFxASCharacter_IsUsedAsMask(self, 0))
        return true;
    const unsigned long long count = self->DisplayList_DisplayObjectArray_Size;
    for (unsigned long long i = 0; i < count; ++i) {
        DisplayedCharacter* child = ((DisplayedCharacter**)self->DisplayList_DisplayObjectArray)[i];
        if (child && child->Has3D())
            return true;
    }
    return false;
}
