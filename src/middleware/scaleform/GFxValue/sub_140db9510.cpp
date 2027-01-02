// name: GASAsBroadcasterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837, 3 matched callees agree; declared void GASAsBroadcasterCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db9510: vtable-gated refcount-wrapped call on a1+0x10, else fallback on a1+8 setting *p = 1.
#include "types/GASValue.h"
#include "types/GASObject.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

extern "C" void sub_140db9510(GASFnCall* fnCall) {
    GASObjectInterface* thisInterface = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisInterface && ((unsigned (*)(GASObjectInterface*))thisInterface->vtbl->GASObjectInterface_02)(thisInterface) == 0x24 &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        GASObject* object = (GASObject*)(thisObject - 0x20);
        if (!thisObject)
            object = 0;
        if (object)
            object->RefCount = (object->RefCount + 1) & 0x8fffffff;
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        if (object) {
            unsigned unk10 = object->RefCount;
            if ((unk10 & 0x3ffffff) != 0) {
                object->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    } else {
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 1;
    }
}
