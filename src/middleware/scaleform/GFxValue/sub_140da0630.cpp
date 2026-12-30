// name: GASColorCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (constructor called from ActionScript: makes or takes the Color object and keeps the target of the first argument)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da0630: resolve/refresh the object at a1+0x10 (refcounted slot at +0x68) and release the previous holder
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d8e120.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_140da0630_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da0630_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    void* proxy;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140da0630_v6) == 0x70, "Struct_140da0630_v6 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned char* GASFnCall_Arg(char* self, int v);  // 140d0c7f0
extern "C" GFxASCharacter* GASEnvironment_FindTargetByValue(void* self, unsigned char* value, void* pfmt, void* errorExtra);  // 140d24e70
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" void** GASColorObject_ctor(void** self, char* ctx, void* a3);  // 140d9ff50
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da0630(GASFnCall* fnCall) {
    char* target = 0;
    if (fnCall->NArgs >= 1) {
        unsigned char* argValue = GASFnCall_Arg((char*)fnCall, 0);
        target = (char*)((long long (*)(void*, unsigned char*))GASEnvironment_FindTargetByValue)(fnCall->Env, argValue);
    }
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    Struct_140da0630_v6* colorObject;
    if (thisPtr && ((unsigned (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x15) {
        char* colorInterface = (char*)fnCall->ThisPtr;
        colorObject = (Struct_140da0630_v6*)(colorInterface - 0x20);
        if (!colorInterface) colorObject = 0;
        if (colorObject)
            colorObject->refCount = (colorObject->refCount + 1) & 0x8fffffff;
        if (target) {
            Struct_140d8e120* weakProxy = (Struct_140d8e120*)GRefCountWeakSupportImpl_CreateWeakProxy(target);
            unsigned* unk68 = (unsigned int*)colorObject->proxy;
            Struct_140d8e120* savedProxy = weakProxy;
            if (unk68) {
                if ((*unk68)-- == 1) {
                    char* mm = (char*)GMemory_pGlobalHeap;
                    ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk68);
                }
            }
            colorObject->proxy = savedProxy;
        } else {
            unsigned* unk68 = (unsigned int*)colorObject->proxy;
            if (unk68) {
                if ((*unk68)-- == 1) {
                    char* mm = (char*)GMemory_pGlobalHeap;
                    ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk68);
                }
            }
            colorObject->proxy = 0;
        }
    } else {
        GMemoryHeap* contextHeap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
        void** colorMemory = (void**)contextHeap->vtbl->Alloc_A(contextHeap, 0x70, 0);
        if (colorMemory)
            colorObject = (Struct_140da0630_v6*)GASColorObject_ctor(colorMemory, (char*)fnCall->Env, target);
        else
            colorObject = 0;
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)colorObject);
    if (colorObject) {
        unsigned unk10 = colorObject->refCount;
        if (unk10 & 0x3ffffff) {
            colorObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)colorObject);
        }
    }
}
