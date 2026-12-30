// name: GASMatrixProto::DeltaTransformPoint  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677, 11 matched callees agree; declared void GASMatrixProto::DeltaTransformPoint(GASFnCall const &))
// sub_140da1610: GASMatrixProto::DeltaTransformPoint (Scaleform GFx ActionScript Matrix.deltaTransformPoint)
#include <stdint.h>
#include <stddef.h>
#include "types/GASPointObject.h"

namespace {
// Struct_140da1610_env: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140da1610_env {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_GASPointPtr_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GASPointPtr_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140da1610_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140da1610_xF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
}

// GASPointObject in sub_140da1610: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {

struct GASValue {
    unsigned char type;
    unsigned char pad[7];
    double num;
    unsigned long long data2;
    unsigned long long data3;

    __forceinline GASValue() : type(0) {}
    __forceinline explicit GASValue(double v) : type(3), num(v) {}
    __forceinline ~GASValue();
    __forceinline GASValue& operator=(const GASValue& rhs);
    __forceinline void SetNumber(double v);
};

}  // namespace

using Value = GASValue;
using Val = GASValue;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_Add_0c350(Value* self, void* a2, Value* rightOperand);  // 140d0c350
extern "C" char* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* self, float* out, char* env);  // 140da2a90
extern "C" void GASValue_Mul(Val* self, char* environment, Val* a3);  // 140da3540
extern "C" void** GASPointObject_ctor_ae910(void** self, char* environment);  // 140dae910
extern "C" __int64 GASPointObject_GetProperties_af380(char* self, __int64* strings, __int64 coordinates);  // 140daf380
extern "C" long long GASPointObject_SetProperties_afa20(char* self, long long* strings, char* coordinates);  // 140dafa20

namespace {

__forceinline GASValue::~GASValue() {
    GASValue_dtor(reinterpret_cast<char*>(this));
}

__forceinline GASValue& GASValue::operator=(const GASValue& rhs) {
    GASValue_assign(&this->type, const_cast<unsigned char*>(&rhs.type));
    return *this;
}

__forceinline void GASValue::SetNumber(double v) {
    if (this->type >= 5) {
        GASValue_DropRefs(&this->type);
    }
    this->type = 3;
    this->num = v;
}

struct GASPointPtr {
    char* p;
    __forceinline GASPointPtr(char* ptr) : p(ptr) {}
    __forceinline ~GASPointPtr() {
        if (p) {
            int rc = ((Struct_GASPointPtr_p*)p)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_GASPointPtr_p*)p)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
};

struct GASFnCall {
    char* result;                       // +0x00
    char* env_or_ret;                   // +0x08
    char* this_ptr;                     // +0x10
    char pad18[0x18];                   // +0x18
    char* env;                          // +0x30
    int nargs;                          // +0x38
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140da1610(GASFnCall* fnCall /* src: GUESS (low) */) {
    if (!GASFnCall_CheckThisPtr(reinterpret_cast<void**>(fnCall), 0xF)) {
        GASFnCall_ThisPtrError(reinterpret_cast<char*>(fnCall), "Matrix", 0, 0);
        return;
    }

    char* this_raw = fnCall->this_ptr;
    char* mat_obj = this_raw ? (this_raw - 0x20) : nullptr;
    if (!mat_obj || fnCall->nargs <= 0) {
        return;
    }

    char* pointArg = GASFnCall_Arg(fnCall, 0);
    GASPointObject* pt_obj = (GASPointObject*)GASValue_ToObject(pointArg, reinterpret_cast<long long*>(fnCall->env));
    if (!pt_obj) {
        return;
    }

    void* vtbl_obj = &pt_obj->objectInterface;
    int obj_type = (*reinterpret_cast<int (**)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl_obj) + 0x10))(vtbl_obj);
    if (obj_type != 0x10) {
        return;
    }

    float m[6];
    GASMatrixObject_GetMatrixTwips(mat_obj, m, fnCall->env);

    GASValue pt[2];
    GASPointObject_GetProperties_af380((char*)pt_obj, reinterpret_cast<__int64*>(fnCall->env + 0xF0), reinterpret_cast<__int64>(pt));

    void* heap_ctx = ((Struct_140da1610_xF0*)(((Struct_140da1610_env*)fnCall->env)->globalContext))->heap;
    void** raw_mem = (*reinterpret_cast<void** (**)(void*, uintptr_t, uintptr_t)>(*reinterpret_cast<uintptr_t*>(heap_ctx) + 0x50))(heap_ctx, 0x68, 0);
    GASPointPtr new_pt(raw_mem ? reinterpret_cast<char*>(GASPointObject_ctor_ae910(raw_mem, fnCall->env)) : nullptr);

    GASValue out[2];
    char* env = fnCall->env;
    GASValue partialValue(static_cast<double>(m[0]));

    double x_part = GASValue_ToNumber(&partialValue, env) * GASValue_ToNumber(&pt[0], env);
    partialValue.SetNumber(x_part);
    out[0] = GASValue(static_cast<double>(m[1]));
    GASValue_Mul(&out[0], fnCall->env, &pt[1]);
    GASValue_Add_0c350(&out[0], fnCall->env, &partialValue);

    partialValue = GASValue(static_cast<double>(m[3]));
    char* env2 = fnCall->env;
    double y_part = GASValue_ToNumber(&partialValue, env2) * GASValue_ToNumber(&pt[0], env2);
    partialValue.SetNumber(y_part);
    out[1] = GASValue(static_cast<double>(m[4]));
    GASValue_Mul(&out[1], fnCall->env, &pt[1]);
    GASValue_Add_0c350(&out[1], fnCall->env, &partialValue);

    GASPointObject_SetProperties_afa20(new_pt.p, reinterpret_cast<long long*>(fnCall->env + 0xF0), reinterpret_cast<char*>(out));
    GASValue_SetAsObject(fnCall->env_or_ret, new_pt.p);
}
