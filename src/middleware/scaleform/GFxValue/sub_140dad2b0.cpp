// name: GASPointProto::Add  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.610, 4 matched callees agree; declared void GASPointProto::Add(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a Point-type node on a1's object (vcall alloc 0x68, Point/fallback path) and attaches it via sub_140d0d6d0, then releases the temp.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d67a50.h"
#include "types/Struct_140dad2b0.h"
#include "types/GASFnCall.h"
#include "types/GVClass_141a327d8.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dad2b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dad2b0_v11 {
    unsigned char _pad_0[0x420];
    unsigned char yMemberName[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dad2b0_v11) == 0x428, "Struct_140dad2b0_v11 layout");
}

namespace {
// Struct_140dad2b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dad2b0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dad2b0_unk20) == 0x58, "Struct_140dad2b0_unk20 layout");
}

namespace {
// Struct_140dad2b0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dad2b0_unkF0 {
    unsigned char _pad_0[0x418];
    unsigned char xMemberName[0x8];  // 418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dad2b0_unkF0) == 0x420, "Struct_140dad2b0_unkF0 layout");
}

extern "C" char DAT_143276690[];
extern "C" char DAT_1432766b0[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASPointObject_ctor_ae910(char* p, char* q);  // 140dae910
extern "C" void GASPointObject_GetProperties_af2a0(char* p, char* q, double* out);  // 140daf2a0
extern "C" void GFxObject_GetPointProperties_aefc0(char* p, char* q, double* out);  // 140daefc0
extern "C" void GASPointObject_SetProperties_af960(char* p, char* q, double* out);  // 140daf960

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140dad2b0(GASFnCall* fnCall) {
    char* pointMemory;
    GVClass_141a327d8* pointObject;
    char* argValue;
    long long otherObject = 0;
    char* thisPtr;
    char* thisPoint;
    char* environment;
    GASEnvironment* reloadedEnvironment;
    Struct_140dad2b0_v11* unkF0;
    Struct_140dad2b0* unk20;
    int unk10;
    // splitlocal_fix: retail stack record rsp+0x30..0x40 {v14 +0x0, v15 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x10];
    using slf_v14_t0 = double;
    slf_v14_t0& sumX = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
    static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v14_t1 = double;
    slf_v14_t1& sumY = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x8);
    static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: v15 overruns its retail slot");
    double otherCoordinates[3];
    char propertyFlags;

    GASEnvironment* p = fnCall->Env;
    GASGlobalContext* q = p->StringContext_pContext;
    char* o = (char*)(void*)q->pHeap;
    pointMemory = (*(char* (**)(char*, int, void*))(*(char**)o + 0x50))(o, 0x68, 0);
    if (pointMemory)
        pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointMemory, (char*)fnCall->Env);
    else
        pointObject = 0;

    if (fnCall->NArgs > 0 &&
        (argValue = GASFnCall_Arg((char*)fnCall, 0), (otherObject = GASValue_ToObject(argValue, (long long*)fnCall->Env)) != 0)) {
        if (!GASFnCall_CheckThisPtr(fnCall, 0x10)) {
            GASFnCall_ThisPtrError((char*)fnCall, "Point", 0, 0);
            goto LABEL_13;
        }
        thisPtr = (char*)fnCall->ThisPtr;
        thisPoint = thisPtr - 0x20;
        if (!thisPtr)
            thisPoint = 0;
        GASPointObject_GetProperties_af2a0(thisPoint, (char*)fnCall->Env, &sumX);
        GFxObject_GetPointProperties_aefc0((char*)fnCall->Env, (char*)otherObject, otherCoordinates);
        environment = (char*)fnCall->Env;
        sumX = sumX + otherCoordinates[0];
        sumY = sumY + otherCoordinates[1];
        GASPointObject_SetProperties_af960((char*)pointObject, environment, &sumX);
    } else {
        reloadedEnvironment = fnCall->Env;
        unkF0 = 0;
        propertyFlags = 0;
        (*(void (**)(char*, char*, char*, char*, char*))((Struct_140dad2b0_unk20*)pointObject->objectInterface)->unk50)(
            (char*)&pointObject->objectInterface, (char*)&(Struct_140d67a50*)reloadedEnvironment->StringContext_pContext, (char*)((Struct_140dad2b0_unkF0*)(Struct_140d67a50*)reloadedEnvironment->StringContext_pContext)->xMemberName, g_StaticInit_CachedDoublePair_byte, &propertyFlags);
        unkF0 = (Struct_140dad2b0_v11*)(Struct_140d67a50*)reloadedEnvironment->StringContext_pContext;
        unk20 = (Struct_140dad2b0*)pointObject->objectInterface;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))unk20->unk50))(
            (char*)&pointObject->objectInterface, (char*)&(Struct_140d67a50*)reloadedEnvironment->StringContext_pContext, (char*)&unkF0->yMemberName, g_StaticInit_CachedDoublePair_byte_2, &propertyFlags);
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)pointObject);

LABEL_13:
    if (pointObject) {
        unk10 = pointObject->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            pointObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
        }
    }
}
