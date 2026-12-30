// name: GASPointProto::Clone  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.617, 2 matched callees agree; declared void GASPointProto::Clone(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dad470: conditional object setup (vcall chain at a1[6]+0xF0), two field-binding passes, cleanup loop, tail call.
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/Struct_140dad2b0.h"
#include "types/GVClass_141a327d8.h"
#include "global_names.h"

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char* GASPointObject_ctor_ae910(char* a, char* b);  // 140dae910
extern "C" char DAT_141a2d4dc[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140dad470(GASFnCall* fnCall) {
    char vals[2][32];  // retail: ONE array rsp+0x30 .. +0x70, destroyed back to front (+14f lea rbx,[rsp+0x70])
    char propertyFlags;
    if (GASFnCall_CheckThisPtr(fnCall, 0x10)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        GASEnvironment* obj6 = fnCall->Env;
        GASGlobalContext* p = obj6->StringContext_pContext;
        GMemoryHeap* q = (GMemoryHeap*)((void*)p->pHeap);
        char* pointMemory = ((char* (*)(GMemoryHeap*, int, int))q->vtbl->Alloc_A)(q, 0x68, 0);
        GVClass_141a327d8* pointObject;
        if (pointMemory)
            pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointMemory, (char*)fnCall->Env);
        else
            pointObject = 0;
        char* unkF0 = (char*)&fnCall->Env->StringContext_pContext;
        vals[0][0] = 0;
        vals[1][0] = 0;
        if (!thisObject)
            thisObject = (char*)0x20;
        (*(void (**)(char*, char*, char*, char*))(*(char**)thisObject + 0x58))(thisObject, unkF0, *(char**)unkF0 + 0x418, vals[0]);
        (*(void (**)(char*, char*, char*, char*))(*(char**)thisObject + 0x58))(thisObject, unkF0, *(char**)unkF0 + 0x420, vals[1]);
        Struct_140dad2b0* unk20 = (Struct_140dad2b0*)pointObject->objectInterface;
        char* memberName = *(char**)unkF0 + 0x418;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))unk20->unk50))((char*)&pointObject->objectInterface, unkF0, memberName, vals[0], &propertyFlags);
        Struct_140dad2b0* pointVtable = (Struct_140dad2b0*)pointObject->objectInterface;
        char* memberNameY = *(char**)unkF0 + 0x420;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))pointVtable->unk50))((char*)&pointObject->objectInterface, unkF0, memberNameY, vals[1], &propertyFlags);
        GASValue_SetAsObject((char*)fnCall->Result, (char*)pointObject);
        int cnt = 2;
        char* cursor = (char*)vals + sizeof(vals);
        do {
            cursor -= 0x20;
            GASValue_dtor(cursor);
            --cnt;
        } while (cnt);
        int unk10 = pointObject->refCount;
        if (unk10 & 0x3ffffff) {
            pointObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
        }
        return (char)unk10;
    }
    GASFnCall_ThisPtrError((char*)fnCall, str_Point, 0, 0);
}
