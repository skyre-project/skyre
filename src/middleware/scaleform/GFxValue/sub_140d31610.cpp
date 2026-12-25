// name: GFxASCharacter::CloneInternalData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903, 1 matched callees agree; declared void GFxASCharacter::CloneInternalData(GFxASCharacter const *))
// sub_140d31610: conditional sub_140d375c0 on a2->[0xd8], then tail-call sub_140d30c00(a1+0xe0, a2+0xe0)
#include "types/GFxASCharacter.h"

extern "C" void GFxASCharacter_SetGeomData(void*, void*);  // 140d375c0
extern "C" void* GFxASCharacter_EventHandlerTable_Assign(void*, void*);  // 140d30c00

extern "C" void* sub_140d31610(GFxASCharacter* self, GFxASCharacter* source) {
    void* geomData = source->pGeomData;
    if (geomData)
        GFxASCharacter_SetGeomData(self, geomData);
    return GFxASCharacter_EventHandlerTable_Assign(&self->EventHandlers, &source->EventHandlers);
}
