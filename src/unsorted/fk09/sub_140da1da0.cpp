// name: GASMatrixObject::TransformPoint  // src: GUESS (confidence: high) (checks Point type 0x10, applies 6-float matrix to x/y, allocates a new point as result)
// sub_140da1da0: GASMatrixObject::TransformPoint (Scaleform GFx AS Matrix.transformPoint)
#include "types/GASEnvironment.h"
#include "types/GVClass_141a327d8.h"
#include "types/Struct_140da1da0.h"
#include "types/Struct_140d5f5e0.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140da1da0_ptObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da1da0_ptObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da1da0_ptObj) == 0x28, "Struct_140da1da0_ptObj layout");
}

namespace {
// Struct_140da1da0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da1da0_unk30 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da1da0_unk30) == 0xF8, "Struct_140da1da0_unk30 layout");
}

namespace {
// Struct_140da1da0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da1da0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da1da0_a1) == 0x40, "Struct_140da1da0_a1 layout");
}

namespace {
struct Value {
    unsigned char type;
    unsigned char pad[7];
    double num;
    unsigned long long data2;
    unsigned long long data3;

    __forceinline Value() : type(0) {}
    __forceinline Value(double d) : type(3), num(d) {}
    __forceinline ~Value() { dtor(); }

    __forceinline void dtor();
    __forceinline void clean();
    __forceinline void setDouble(double d) {
        clean();
        type = 3;
        num = d;
    }
    __forceinline Value& operator=(const Value& rhs);
};
typedef Value Val;
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_Add_0c350(Value* a1, void* a2, Value* a3);  // 140d0c350
extern "C" char* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASValue_ToObject(char* a1, char* a2);  // 140d0e3b0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* a1, float* a2, char* a3);  // 140da2a90
extern "C" void** GASPointObject_ctor_ae910(GVClass_141a327d8* a1, char* a2);  // 140dae910
extern "C" __int64 GASPointObject_GetProperties_af380(char* self, __int64* a2, __int64 a3);  // 140daf380
extern "C" long long GASPointObject_SetProperties_afa20(char* a1, long long* a2, char* a3);  // 140dafa20

namespace {
__forceinline void Value::dtor() {
    GASValue_dtor(reinterpret_cast<char*>(this));
}
__forceinline void Value::clean() {
    if (type >= 5u)
        GASValue_DropRefs(&type);
}
__forceinline Value& Value::operator=(const Value& rhs) {
    GASValue_assign(&type, const_cast<unsigned char*>(&rhs.type));
    return *this;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da1da0(GASFnCall* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(reinterpret_cast<void**>(call), 0xF)) {
        GASFnCall_ThisPtrError((char*)call, "Matrix", 0, 0);
        return;
    }

    char* obj = (char*)call->ThisPtr;
    char* mat = obj ? (obj - 0x20) : nullptr;
    if (!mat)
        return;

    if (call->NArgs <= 0)
        return;

    char* firstSlot = GASFnCall_Arg((char*)call, 0);
    Struct_140da1da0_ptObj* ptObj = (Struct_140da1da0_ptObj*)GASValue_ToObject(firstSlot, (char*)call->Env);
    if (!ptObj)
        return;

    char* asObj = (char*)&ptObj->unk20;
    int objType = (*reinterpret_cast<int (**)(char*)>(*reinterpret_cast<char**>(asObj) + 0x10))(asObj);
    if (objType != 0x10)
        return;

    float m[6];
    GASMatrixObject_GetMatrixTwips(mat, m, (char*)call->Env);

    Value ptProps[2];
    GASPointObject_GetProperties_af380(
        (char*)ptObj,
        reinterpret_cast<__int64*>((char*)((Struct_140da1da0_unk30*)call->Env)->unkF0),
        reinterpret_cast<__int64>(ptProps));

    Struct_140d5f5e0* env = (Struct_140d5f5e0*)call->Env;
    Struct_140da1da0* gctx = env->unkF0;
    void* heap = gctx->unk520;
    GVClass_141a327d8* mem = (GVClass_141a327d8*)(*reinterpret_cast<void** (**)(void*, size_t, __int64)>(*reinterpret_cast<char**>(heap) + 0x50))(
        heap, 0x68, 0);  // src: GUESS (confidence: low) (read off the code: mem -> GVClass_141a327d8)
    GVClass_141a327d8* newPt = nullptr;
    if (mem)
        newPt = (GVClass_141a327d8*)GASPointObject_ctor_ae910(mem, (char*)call->Env);

    {
        Value rProps[2];

        GASEnvironment* env0 = call->Env;  // src: GUESS (confidence: low) (read off the code: env0 -> GASEnvironment)
        Value vx(static_cast<double>(m[0]));
        double matrixScaleX = GASValue_ToNumber(&vx, (char*)env0);
        double scaledX = matrixScaleX * GASValue_ToNumber(&ptProps[0], (char*)env0);
        vx.setDouble(scaledX);

        char* env1 = (char*)call->Env;
        Value vy(static_cast<double>(m[1]));
        double pointY = GASValue_ToNumber(&ptProps[1], env1);
        double scaledY = pointY * GASValue_ToNumber(&vy, env1);
        vy.setDouble(scaledY);

        rProps[0] = Value(static_cast<double>(m[2]));
        GASValue_Add_0c350(&rProps[0], call->Env, &vx);
        GASValue_Add_0c350(&rProps[0], call->Env, &vy);

        vx = Value(static_cast<double>(m[3]));
        char* env2 = (char*)call->Env;
        double matrixSkewX = GASValue_ToNumber(&vx, env2);
        double skewedX = matrixSkewX * GASValue_ToNumber(&ptProps[0], env2);
        vx.setDouble(skewedX);

        vy = Value(static_cast<double>(m[4]));
        char* env3 = (char*)call->Env;
        double pointYCopy = GASValue_ToNumber(&ptProps[1], env3);
        double skewedY = pointYCopy * GASValue_ToNumber(&vy, env3);
        vy.setDouble(skewedY);

        rProps[1] = Value(static_cast<double>(m[5]));
        GASValue_Add_0c350(&rProps[1], call->Env, &vx);
        GASValue_Add_0c350(&rProps[1], call->Env, &vy);

        GASPointObject_SetProperties_afa20(
            (char*)newPt,
            reinterpret_cast<long long*>((char*)((Struct_140da1da0_unk30*)call->Env)->unkF0),
            reinterpret_cast<char*>(rProps));
        GASValue_SetAsObject((char*)call->Result, (char*)newPt);
    }

    if (newPt) {
        int rc = newPt->unk10;
        if ((rc & 0x3FFFFFF) != 0) {
            newPt->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)newPt);
        }
    }
}
