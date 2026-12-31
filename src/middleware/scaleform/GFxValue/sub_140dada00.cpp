// name: GASPointProto::Subtract  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.538, 5 matched callees agree; declared static void GASPointProto::Subtract(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dada00: builds/updates a Point-state record on a1 and releases it (refcount dec + tail release).
#include "types/GASEnvironment.h"
#include "types/Struct_140d67b60.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GVClass_141a327d8.h"
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_140dada00_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dada00_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dada00_unk20) == 0x58, "Struct_140dada00_unk20 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" char* GASPointObject_ctor_ae910(char* a, char* b);  // 140dae910
extern "C" void GASPointObject_GetProperties_af2a0(char* a, char* b, double* out);  // 140daf2a0
extern "C" void GFxObject_GetPointProperties_aefc0(char* a, char* b, double* out);  // 140daefc0
extern "C" void GASPointObject_SetProperties_af960(char* a, char* b, double* p);  // 140daf960
extern "C" char DAT_143276690[];
extern "C" char DAT_1432766b0[];
extern "C" char DAT_141a2d4dc[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140dada00(GASFnCall* fnCall) {
    char* obj = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
    GVClass_141a327d8* pointObject;
    char* pointMemory = (*(char* (**)(char*, int))(*(char**)obj + 0x50))(obj, 0x68);
    if (pointMemory)
        pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointMemory, (char*)fnCall->Env);
    else
        pointObject = 0;
    long long otherPoint = 0;
    char* pointArgument;
    if (fnCall->NArgs > 0 && (pointArgument = GASFnCall_Arg((char*)fnCall, 0), (otherPoint = GASValue_ToObject(pointArgument, (long long*)fnCall->Env)) != 0)) {
        if (!GASFnCall_CheckThisPtr(fnCall, 0x10)) {
            GASFnCall_ThisPtrError((char*)fnCall, str_Point, 0, 0);
            goto LABEL_13;
        }
        char* thisPtr = (char*)fnCall->ThisPtr;
        char* thisPoint = thisPtr ? thisPtr - 0x20 : 0;
        // splitlocal_fix: retail stack record rsp+0x30..0x40 {v14 +0x0, v15 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v14[0x0 + 0x10];
        using slf_v14_t0 = double;
        slf_v14_t0& differenceX = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
        static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
        using slf_v14_t1 = double;
        slf_v14_t1& differenceY = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x8);
        static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: v15 overruns its retail slot");
        double otherCoordinates[3];
        GASPointObject_GetProperties_af2a0(thisPoint, (char*)fnCall->Env, &differenceX);
        GFxObject_GetPointProperties_aefc0((char*)fnCall->Env, (char*)otherPoint, otherCoordinates);
        char* environment = (char*)fnCall->Env;
        differenceX = differenceX + (-otherCoordinates[0]);
        differenceY = differenceY + (-otherCoordinates[1]);
        GASPointObject_SetProperties_af960((char*)pointObject, environment, &differenceX);
    } else {
        GASEnvironment* environment = fnCall->Env;
        char* unk20 = (char*)pointObject->objectInterface;
        char propertyFlags = 0;
        (*(void (**)(char*, char*, long long, char*, char*))((Struct_140dada00_unk20*)pointObject->objectInterface)->unk50)(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (long long)environment->StringContext_pContext + 0x418,
            g_StaticInit_CachedDoublePair_byte,
            &propertyFlags);
        (void)unk20;
        Struct_140d67b60* unkF0 = (Struct_140d67b60*)environment->StringContext_pContext;
        propertyFlags = 0;
        (*(void (**)(char*, char*, long long, char*, char*))((Struct_140dada00_unk20*)pointObject->objectInterface)->unk50)(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (long long)unkF0 + 0x420,
            g_StaticInit_CachedDoublePair_byte_2,
            &propertyFlags);
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)pointObject);
LABEL_13:
    if (pointObject) {
        int unk10 = pointObject->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            pointObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
        }
    }
}
