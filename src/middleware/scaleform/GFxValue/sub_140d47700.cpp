// name: GFxRemoveObject2::Execute  // src: GUESS (confidence: medium) (removes the display object at the tag's depth from the sprite)
// sub_140d47700: loads u16 at a1+8, calls sub_140d64f60(a2, field, &0x40000).
#include "types/GVClass_141a3cd58.h"
#include "types/GFxSprite.h"
extern "C" long long GFxSprite_RemoveDisplayObject(void* a, int, int* c);  // 140d64f60

extern "C" long long sub_140d47700(GVClass_141a3cd58* self, GFxSprite* object /* src: GUESS (low) */) {
    int id = 0x40000;
    return GFxSprite_RemoveDisplayObject(object, self->unk08, &id);
}
