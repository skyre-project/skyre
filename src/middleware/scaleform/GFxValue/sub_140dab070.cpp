// name: GASTransformCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856, 6 matched callees agree; declared void GASTransformCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dab070: guarded attach of a 0x90-byte object (or refcount bump) with refcount release tail
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include <windows.h>

namespace {
// Struct_140dab070_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab070_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab070_v7) == 0x14, "Struct_140dab070_v7 layout");
}
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASEnvironment_FindTargetByValue(char* a, char* b);  // 140d24e70
extern "C" void GASTransformObject_SetTarget(char* a, char* b);  // 140dab6c0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char* GASTransformObject_ctor(char* a, char* b, void* c);  // 140daa200

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dab070(GASFnCall* fnCall) {
    if (fnCall->NArgs >= 1) {
        char* argValue = GASFnCall_Arg((char*)fnCall, 0);
        char* target = GASEnvironment_FindTargetByValue((char*)fnCall->Env, argValue);
        if (target) {
            GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
            Struct_140dab070_v7* transformObject;
            if (thisPtr && ((int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x14 &&
                !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
                char* transformInterface = (char*)fnCall->ThisPtr;
                transformObject = (Struct_140dab070_v7*)(transformInterface - 0x20);
                if (!transformInterface) transformObject = 0;
                if (transformObject)
                    transformObject->refCount = (transformObject->refCount + 1) & 0x8FFFFFFF;
            } else {
                GMemoryHeap* contextHeap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
                char* transformMemory = (char*)contextHeap->vtbl->Alloc_A(contextHeap, 0x90, 0);
                if (transformMemory)
                    transformObject = (Struct_140dab070_v7*)GASTransformObject_ctor(transformMemory, (char*)fnCall->Env, 0);
                else
                    transformObject = 0;
            }
            GASTransformObject_SetTarget((char*)transformObject, target);
            GASValue_SetAsObject((char*)fnCall->Result, (char*)transformObject);
            if (transformObject) {
                unsigned unk10 = transformObject->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    transformObject->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)transformObject);
                }
            }
        } else {
            GASValue* result = fnCall->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->T = 0;
        }
    }
}
