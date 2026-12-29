// name: GASRectangleProto::Union  // src: GUESS (confidence: medium) (ActionScript Rectangle.union: the box round both as a new rectangle)
// sub_140da78a0: Scaleform GFx ActionScript Rectangle.union method
#include <stdint.h>
#include <math.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da78a0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da78a0_unkF0 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
static_assert(sizeof(Struct_140da78a0_unkF0) == 0x528, "Struct_140da78a0_unkF0 layout");
}

namespace {
// Struct_140da78a0_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da78a0_env {
    unsigned char _pad_0[0xF0];
    Struct_140da78a0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140da78a0_env) == 0xF8, "Struct_140da78a0_env layout");
}

namespace {
// Struct_140da78a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da78a0_v4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140da78a0_v4) == 0x14, "Struct_140da78a0_v4 layout");
}

namespace {
// Struct_140da78a0_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140da78a0_a1::unk30; class not known)
struct Struct_140da78a0_a1_unk30 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da78a0_a1_unk30) == 0xF8, "Struct_140da78a0_a1_unk30 layout");
}

namespace {
// Struct_140da78a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140da78a0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    Struct_140da78a0_a1_unk30* Env;   // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da78a0_a1) == 0x40, "Struct_140da78a0_a1 layout");
}

extern "C" char DAT_143276610[];

namespace {
struct Val;
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void** GASRectangleObject_ctor(void** self, char* environment);  // 140da7eb0
extern "C" long long GFxObject_GetRectangleProperties(char* environment, char* a2, char* a3);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780
extern "C" long long GASRectangleObject_SetProperties_a9970(char* a1, void** a2, char* a3);  // 140da9970

namespace {
struct Val {
    char pad[0x20];
    __forceinline Val() { pad[0] = 0; }
    __forceinline ~Val() { GASValue_dtor(pad); }
};

struct Rect {
    double x1;
    double y1;
    double x2;
    double y2;
};

__forceinline bool is_nan(double d) {
    union {
        double f;
        uint64_t u;
    } v;
    v.f = d;
    return (v.u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL &&
           (v.u & 0x000FFFFFFFFFFFFFULL) != 0;
}
}  // namespace

extern "C" void sub_140da78a0(Struct_140da78a0_a1* a1) {
    if (!GASFnCall_CheckThisPtr((void**)a1, 0x11)) {
        GASFnCall_ThisPtrError((char*)a1, "Rectangle", 0, 0);
        return;
    }

    char* p10 = (char*)a1->ThisPtr;
    Struct_140da78a0_v4* v4 = 0;
    char* v5 = p10 ? (p10 - 0x20) : 0;

    Struct_140da78a0_env* env = (Struct_140da78a0_env*)a1->Env;
    void* heap = env->unkF0->unk520;
    void** mem = (*(void** (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x68, 0);
    if (mem) {
        v4 = (Struct_140da78a0_v4*)GASRectangleObject_ctor(mem, (char*)a1->Env);
    }

    GASValue_SetAsObject((char*)a1->Result, (char*)v4);

    if (a1->NArgs > 0) {
        double n3 = GASNumberUtil_NaN();
        double n2 = GASNumberUtil_NaN();
        double n1 = GASNumberUtil_NaN();
        double n0 = GASNumberUtil_NaN();

        Rect r;
        r.x1 = n0;
        r.y1 = n1;
        r.x2 = n2;
        r.y2 = n3;

        char* arg0 = GASFnCall_Arg(a1, 0);
        char* obj = (char*)GASValue_ToObject(arg0, (long long*)a1->Env);
        if (obj) {
            Val vals[4];
            Rect r2 = {0.0, 0.0, 0.0, 0.0};
            GASRectangleObject_GetProperties_a8cf0(v5, (char*)a1->Env, &r2.x1);
            GFxObject_GetRectangleProperties((char*)a1->Env, obj, vals[0].pad);

            double d3 = GASValue_ToNumber(&vals[3], (char*)a1->Env);
            double d2 = GASValue_ToNumber(&vals[2], (char*)a1->Env);
            double d1 = GASValue_ToNumber(&vals[1], (char*)a1->Env);
            double d0 = GASValue_ToNumber(&vals[0], (char*)a1->Env);

            double right = d0 + d2;
            double bottom = d1 + d3;

            r.x1 = (r2.x1 > d0) ? d0 : r2.x1;
            r.x2 = (r2.x2 > right) ? r2.x2 : right;
            r.y1 = (r2.y1 > d1) ? d1 : r2.y1;
            r.y2 = (r2.y2 > bottom) ? r2.y2 : bottom;

            if (is_nan(GASValue_ToNumber(&vals[0], (char*)a1->Env))) {
                r.x1 = GASNumberUtil_NaN();
            }
            if (is_nan(GASValue_ToNumber(&vals[1], (char*)a1->Env))) {
                r.y1 = GASNumberUtil_NaN();
            }
        }
        GASRectangleObject_SetProperties_a9780((char*)v4, (char*)a1->Env, &r.x1);
    } else {
        GASRectangleObject_SetProperties_a9970((char*)v4, (void**)&a1->Env->unkF0, g_GASRectangle_NaNValues);
    }

    if (v4) {
        int rc = v4->unk10;
        if (rc & 0x3FFFFFF) {
            v4->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)v4);
        }
    }
}
