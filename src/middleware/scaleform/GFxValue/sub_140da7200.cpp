// name: GASRectangleProto::OffsetPoint  // src: SCALEFORM_SDK (similar code, object vote 0.766, 14 matched callees agree; declared void GASRectangleProto::OffsetPoint(GASFnCall const &))
// sub_140da7200: GFx ActionScript Rectangle offset method
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140da7200_ptObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da7200_ptObj {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da7200_ptObj) == 0x28, "Struct_140da7200_ptObj layout");
}

namespace {
struct Val {
    unsigned char type;
    char pad[7];
    double num;
    char pad2[16];
};
}

extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" char* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, ...);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASRectangleObject_GetProperties_a8f10(char* self, char* strings, char* values);  // 140da8f10
extern "C" long long GASRectangleObject_SetProperties_a9970(char* a1, void** a2, char* outputRect);  // 140da9970
extern "C" long long GFxObject_GetPointProperties_af0a0(char* environment, char* targetObject, char* outputPair);  // 140daf0a0

namespace {
struct GASVal {
    Val v;
    __forceinline GASVal() { v.type = 0; }
    __forceinline ~GASVal() { GASValue_dtor((char*)&v); }
    __forceinline void SetNumber(double d) {
        Val tmp;
        tmp.type = 3;
        tmp.num = d;
        GASValue_assign((unsigned char*)&v, (unsigned char*)&tmp);
        GASValue_dtor((char*)&tmp);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da7200(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (fnCall->NArgs <= 0)
        return;

    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    char* obj = p ? (p - 0x20) : nullptr;

    char* pointArg = GASFnCall_Arg(fnCall, 0);
    Struct_140da7200_ptObj* ptObj = (Struct_140da7200_ptObj*)GASValue_ToObject(pointArg, (long long*)fnCall->Env);
    GASEnvironment* env = fnCall->Env;

    GASVal rect[4];
    if (!ptObj) {
        GASRectangleObject_GetProperties_a8f10(obj, (char*)(Struct_140db5180**)&env->StringContext_pContext, (char*)rect);
        rect[0].SetNumber(GASNumberUtil_NaN());
        rect[1].SetNumber(GASNumberUtil_NaN());
        GASRectangleObject_SetProperties_a9970(obj, (void**)&fnCall->Env->StringContext_pContext, (char*)rect);
        return;
    }

    GASVal pt[2];
    GFxObject_GetPointProperties_af0a0((char*)env, (char*)ptObj, (char*)pt);

    unsigned int objType = (*(unsigned int (**)(char*))(*(uintptr_t*)&ptObj->objectInterface + 0x10))((char*)&ptObj->objectInterface);
    if (objType != 0x10 &&
        (pt[0].v.type == 0 || pt[0].v.type == 0xA || pt[1].v.type == 0 || pt[1].v.type == 0xA)) {
        GASRectangleObject_GetProperties_a8f10(obj, (char*)&fnCall->Env->StringContext_pContext, (char*)rect);
        rect[0].SetNumber(GASNumberUtil_NaN());
        rect[1].SetNumber(GASNumberUtil_NaN());
        GASRectangleObject_SetProperties_a9970(obj, (void**)&fnCall->Env->StringContext_pContext, (char*)rect);
        return;
    }

    GASRectangleObject_GetProperties_a8f10(obj, (char*)&fnCall->Env->StringContext_pContext, (char*)rect);
    double x = GASValue_ToNumber(&pt[0].v, (char*)fnCall->Env);
    double rx = GASValue_ToNumber(&rect[0].v, (char*)fnCall->Env);
    rect[0].SetNumber(x + rx);

    double y = GASValue_ToNumber(&pt[1].v, (char*)fnCall->Env);
    double ry = GASValue_ToNumber(&rect[1].v, (char*)fnCall->Env);
    rect[1].SetNumber(y + ry);

    GASRectangleObject_SetProperties_a9970(obj, (void**)&fnCall->Env->StringContext_pContext, (char*)rect);
}
