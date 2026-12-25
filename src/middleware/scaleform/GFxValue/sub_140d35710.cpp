// name: GFxCharacter::GetVersion  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxCharacter::GetVersion(void)const)
// Virtual chain: self->vt[0xB8]() yields an object; return that object's vt[0x20]() result (tail call).
#include "types/GFxSprite.h"
extern "C" void* sub_140d35710(GFxSprite* self) {
    void* v = ((void* (*)(GFxSprite*))self->vtbl->vf17)(self);
    return (*(void* (**)(void*))(*(char**)v + 0x20))(v);
}
