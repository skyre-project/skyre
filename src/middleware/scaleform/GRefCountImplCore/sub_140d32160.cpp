// name: GFxGenericCharacter::Display  // src: SCALEFORM_SDK (slot 29 of GFxGenericCharacter's vtable 141a2a278 in the GFx 3.3.94 library)
// sub_140d32160 -- virtual slot 4 of the object at +0x98 with (a2, self).
// retail runs it before the main menu. From the bytes.
#include "types/GFxCharacterDef.h"
#include "types/GFxGenericCharacter.h"
extern "C" void* sub_140d32160(GFxGenericCharacter* self, void* a2) {
    GFxCharacterDef* o = (GFxCharacterDef*)self->pDef;
    return ((void* (*)(GFxCharacterDef*, void*, void*))o->vtbl->Unk_04)(o, a2, self);
}
