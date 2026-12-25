// name: GFxRemoveObject::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared void GFxRemoveObject::Execute(GFxSprite *))
// sub_140d47730: loads two u16 fields from a1 (+8, +0xA), forwards a2, &tmp to sub_140d64f60.
#include "types/GFxRemoveObject.h"
#include "types/GFxSprite.h"
extern "C" long long GFxSprite_RemoveDisplayObject(void* rcx, int, int* r8);  // 140d64f60

extern "C" long long sub_140d47730(GFxRemoveObject* self, GFxSprite* sprite /* src: SCALEFORM_SDK (declared GFxSprite *) */) {
    int id = self->Id;
    return GFxSprite_RemoveDisplayObject(sprite, self->Depth, &id);
}
