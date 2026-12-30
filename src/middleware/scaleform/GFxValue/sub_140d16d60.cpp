// name: GASSuperObject::Get__constructor__  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GASFunctionRef GASSuperObject::Get__constructor__(GASStringContext *))
// sub_140d16d60: copy ref-handle at a1+0x60 into a2 (add-ref), optional weak ref from a1+0x68, returns a2
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GASSuperObject.h"
// Opaque_140d16d60_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d16d60_v4;
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890

extern "C" GFxValueTaggedSlot* sub_140d16d60(GASSuperObject* self, GFxValueTaggedSlot* stringContext) {
    stringContext->type = 0;
    Struct_140d0cbf0* unk60 = (Struct_140d0cbf0*)self->ArePropertiesSet;
    *(void**)&stringContext->objectInterface = unk60;
    if (unk60)
        unk60->refCount = ((unsigned int)unk60->refCount + 1) & 0x8fffffff;
    *(void**)&stringContext->value = 0;
    Opaque_140d16d60_v4* localFrame = (Opaque_140d16d60_v4*)self->SuperProto;
    if (localFrame)
        GASFunctionRefBase_SetLocalFrame(stringContext, (char*)localFrame, self->SavedProto & 1);
    return stringContext;
}
