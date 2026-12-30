// name: GASValue::ResolveFunctionName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.855, 2 matched callees agree; declared GASFunctionRef GASValue::ResolveFunctionName(GASEnvironment const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0d4c0: refcounted lookup of a->[0xf0] child into out-ref slot a2; returns a2.
#include "types/GASValue.h"
#include "types/GASFunctionObject.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d12200.h"
#include "types/Struct_140d0d4c0.h"
#include "types/GASEnvironment.h"

namespace {
struct Struct_140d0d4c0_v14;
}
namespace {
// Struct_140d0d4c0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0d4c0_unkF0 {
    unsigned char _pad_0[0x10];
    Struct_140d0d4c0_v14* emptyString;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d0d4c0_unkF0) == 0x18, "Struct_140d0d4c0_unkF0 layout");
}

namespace {
// Struct_140d0d4c0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0d4c0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0d4c0_v14) == 0x18, "Struct_140d0d4c0_v14 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GASFunctionObject* GASGlobalContext_ResolveFunctionName(void* self, void** arg);  // 140d2def0

extern "C" GFxValueTaggedSlot* sub_140d0d4c0(GASValue* self, GFxValueTaggedSlot* valueTaggedSlot, GASEnvironment* environment) {
    if (environment && self->T == 0xB) {
        Struct_140d0d4c0_v14* functionName = ((Struct_140d0d4c0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->emptyString;
        ++*(unsigned int*)&functionName->refCount;
        Struct_140d0cbf0* unk08 = (Struct_140d0cbf0*)self->payload;
        ++*(unsigned int*)&unk08->refCount;
        if (--functionName->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)functionName);
        Struct_140d12200* globalContext = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
        functionName = (Struct_140d0d4c0_v14*)unk08;
        Struct_140d0d4c0* object = (Struct_140d0d4c0*)GASGlobalContext_ResolveFunctionName(globalContext, (void**)&functionName);
        Struct_140d0d4c0* functionObject = object;
        if (object)
            object->refCount = (object->refCount + 1) & 0x8fffffff;
        valueTaggedSlot->type = 0;
        *(void**)&valueTaggedSlot->objectInterface = object;
        if (object)
            object->refCount = (object->refCount + 1) & 0x8fffffff;
        *(void**)&valueTaggedSlot->value = 0;
        if (object) {
            unsigned unk10 = object->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                functionObject->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)functionObject);
            }
        }
        Struct_140d0d4c0_v14* nameNode = functionName;
        if (--functionName->refCount == 0) {
            GASStringNode_ReleaseNode((Obj*)nameNode);
            return valueTaggedSlot;
        }
    } else {
        valueTaggedSlot->type = 0;
        *(void**)&valueTaggedSlot->objectInterface = 0;
        *(void**)&valueTaggedSlot->value = 0;
    }
    return valueTaggedSlot;
}
