// name: GASPointCtorFunction::Interpolate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871, 4 matched callees agree; declared void GASPointCtorFunction::Interpolate(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dae1e0: builds/updates a blended-position record for actor a1 (vtable-driven setup, interpolation, release).
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140dad2b0.h"
#include "types/GVClass_141a327d8.h"
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_140dae1e0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae1e0_v15 {
    unsigned char _pad_0[0x420];
    unsigned char yName[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae1e0_v15) == 0x428, "Struct_140dae1e0_v15 layout");
}

struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASPointObject_ctor_ae910(char* obj, char* ctx);  // 140dae910
extern "C" void GFxObject_GetPointProperties_aefc0(char* ctx, char* node, double* out);  // 140daefc0
extern "C" void GASPointObject_SetProperties_af960(char* obj, char* ctx, double* v);  // 140daf960
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char DAT_143276690[];
extern "C" char DAT_1432766b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dae1e0(GASFnCall* fnCall) {
    char* contextHeap = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
    char* pointMemory = (*(char* (**)(char*, int))(*(char**)contextHeap + 0x50))(contextHeap, 0x68);
    GVClass_141a327d8* pointObject;
    if (pointMemory)
        pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointMemory, (char*)fnCall->Env);
    else
        pointObject = 0;
    char isDone = 0;
    if (fnCall->NArgs > 2) {
        char* firstArg = GASFnCall_Arg((char*)fnCall, 0);
        long long firstPoint = GASValue_ToObject(firstArg, (long long*)fnCall->Env);
        char* secondArgument = GASFnCall_Arg((char*)fnCall, 1);
        long long secondPoint = GASValue_ToObject(secondArgument, (long long*)fnCall->Env);
        char* fractionArg = GASFnCall_Arg((char*)fnCall, 2);
        char buffer[32];
        GASValue_ctor_0b700(buffer, fractionArg);
        if (firstPoint && secondPoint) {
            double firstCoordinates[2];
            // splitlocal_fix: retail stack record rsp+0x40..0x50 {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v19[0x0 + 0x10];
            using slf_v19_t0 = double;
            slf_v19_t0& secondX = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);
            static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
            using slf_v19_t1 = double;
            slf_v19_t1& secondY = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x8);
            static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
            double resultCoordinates[2];
            GFxObject_GetPointProperties_aefc0((char*)fnCall->Env, (char*)firstPoint, firstCoordinates);
            GFxObject_GetPointProperties_aefc0((char*)fnCall->Env, (char*)secondPoint, &secondX);
            double fraction = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
            char* environment = (char*)fnCall->Env;
            resultCoordinates[0] = (firstCoordinates[0] - secondX) * fraction + secondX;
            resultCoordinates[1] = (firstCoordinates[1] - secondY) * fraction + secondY;
            GASPointObject_SetProperties_af960((char*)pointObject, environment, resultCoordinates);
            isDone = 1;
        }
        GASValue_dtor(buffer);
    }
    if (!isDone) {
        GASEnvironment* environment = fnCall->Env;
        Struct_140dad2b0* unk20 = (Struct_140dad2b0*)pointObject->objectInterface;
        char propertyFlags = 0;
        (((void (*)(char*, char*, long long, char*, char*))unk20->unk50))(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (long long)environment->StringContext_pContext + 0x418,
            g_StaticInit_CachedDoublePair_byte,
            &propertyFlags);
        Struct_140dae1e0_v15* unkF0 = (Struct_140dae1e0_v15*)environment->StringContext_pContext;
        Struct_140dad2b0* pointVtable = (Struct_140dad2b0*)pointObject->objectInterface;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))pointVtable->unk50))(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (char*)&unkF0->yName,
            g_StaticInit_CachedDoublePair_byte_2,
            &propertyFlags);
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)pointObject);
    if (pointObject) {
        int unk10 = pointObject->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            pointObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
        }
    }
}
