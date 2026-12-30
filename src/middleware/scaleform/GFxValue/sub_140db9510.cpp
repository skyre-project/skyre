// name: GASAsBroadcasterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837, 3 matched callees agree; declared void GASAsBroadcasterCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db9510: vtable-gated refcount-wrapped call on a1+0x10, else fallback on a1+8 setting *p = 1.
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db9510_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db9510_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db9510_v4) == 0x18, "Struct_140db9510_v4 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

extern "C" void sub_140db9510(GASFnCall* fnCall) {
    GASObjectInterface* thisInterface = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisInterface && ((unsigned (*)(GASObjectInterface*))thisInterface->vtbl->GASObjectInterface_02)(thisInterface) == 0x24 &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        Struct_140db9510_v4* object = (Struct_140db9510_v4*)(thisObject - 0x20);
        if (!thisObject)
            object = 0;
        if (object)
            object->refCount = (object->refCount + 1) & 0x8fffffff;
        GASValue_SetAsObject((char*)fnCall->Result, (char*)object);
        if (object) {
            unsigned unk10 = object->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                object->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
    } else {
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 1;
    }
}
