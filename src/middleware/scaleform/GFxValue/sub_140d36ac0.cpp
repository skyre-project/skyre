// name: GFxASCharacter::RemoveDisplayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974, 2 matched callees agree; declared void GFxASCharacter::RemoveDisplayObject(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36ac0: if (a1->+0x30) { p = sub_140d14810(obj+0x98); if (p) sub_140d64f60(p, a1->+0x24, &a1->+0x20 copy); }
#include "types/GFxSprite.h"
// Opaque_140d36ac0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d36ac0_v3;
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxSprite_RemoveDisplayObject(void* self, unsigned int v, int* p);  // 140d64f60

extern "C" void sub_140d36ac0(GFxSprite* self) {
    GFxSprite* parent = self->pParent;
    if (parent) {
        Opaque_140d36ac0_v3** parentSprite = (Opaque_140d36ac0_v3**)(GASObjectInterface_ToSprite_14810(&parent->unk98));
        if (parentSprite) {
            int id = (self->Id);
            GFxSprite_RemoveDisplayObject(parentSprite, self->Depth, &id);
        }
    }
}
