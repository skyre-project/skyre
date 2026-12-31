// name: GASPointCtorFunction::Polar  // src: SCALEFORM_SDK (similar code, object vote 0.833, 3 matched callees agree; declared void GASPointCtorFunction::Polar(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 2D vector pair from a1's angle/length fields via callee helpers and dispatches a1+8 with the result.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140dad2b0.h"
#include "types/GVClass_141a327d8.h"
#include <math.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dae400_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae400_v12 {
    unsigned char _pad_0[0x420];
    unsigned char yName[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae400_v12) == 0x428, "Struct_140dae400_v12 layout");
}

namespace {
// Struct_140dae400_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dae400_unkF0 {
    unsigned char _pad_0[0x418];
    unsigned char xName[0x8];  // 418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae400_unkF0) == 0x420, "Struct_140dae400_unkF0 layout");
}

struct Val;

extern "C" char* GASPointObject_ctor_ae910(char* p, char* env);  // 140dae910
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASPointObject_SetProperties_af960(char* obj, char* env, double* out);  // 140daf960
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_143276690[];
extern "C" char DAT_1432766b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dae400(GASFnCall* fnCall) {
    char* r = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
    char* pointMemory = (*(char* (**)(char*, int))(*(char**)r + 0x50))(r, 0x68);
    GVClass_141a327d8* pointObject;
    if (pointMemory)
        pointObject = (GVClass_141a327d8*)GASPointObject_ctor_ae910(pointMemory, (char*)fnCall->Env);
    else
        pointObject = 0;

    if (fnCall->NArgs <= 1) {
        char propertyFlags;
        Struct_140dad2b0* unk20 = (Struct_140dad2b0*)pointObject->objectInterface;
        GASEnvironment* environment = fnCall->Env;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))unk20->unk50))(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (char*)((Struct_140dae400_unkF0*)environment->StringContext_pContext)->xName,
            g_StaticInit_CachedDoublePair_byte,
            &propertyFlags);
        Struct_140dae400_v12* unkF0 = (Struct_140dae400_v12*)environment->StringContext_pContext;
        Struct_140dad2b0* pointVtable = (Struct_140dad2b0*)pointObject->objectInterface;
        propertyFlags = 0;
        (((void (*)(char*, char*, char*, char*, char*))pointVtable->unk50))(
            (char*)&pointObject->objectInterface,
            (char*)&environment->StringContext_pContext,
            (char*)&unkF0->yName,
            g_StaticInit_CachedDoublePair_byte_2,
            &propertyFlags);
    } else {
        char buffer[32];
        char angleValue[32];
        double polarCoordinates[2];
        char* lengthArg = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_ctor_0b700(buffer, lengthArg);
        char* angleArgument = GASFnCall_Arg((char*)fnCall, 1);
        GASValue_ctor_0b700(angleValue, angleArgument);
        double length = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
        double angle = GASValue_ToNumber((Val*)angleValue, (char*)fnCall->Env);
        polarCoordinates[0] = cos(angle) * length;
        double sine = sin(angle);
        char* environment = (char*)fnCall->Env;
        polarCoordinates[1] = sine * length;
        GASPointObject_SetProperties_af960((char*)pointObject, environment, polarCoordinates);
        GASValue_dtor(angleValue);
        GASValue_dtor(buffer);
    }

    GASValue_SetAsObject((char*)fnCall->Result, (char*)pointObject);
    if (pointObject) {
        int unk10 = pointObject->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            pointObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pointObject);
        }
    }
}
