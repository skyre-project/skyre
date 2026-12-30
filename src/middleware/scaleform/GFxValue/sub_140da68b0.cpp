// name: GASRectangleProto::Intersection  // src: GUESS (confidence: medium) (ActionScript Rectangle.intersection: the common part as a new rectangle, empty when there is none)
// sub_140da68b0: Scaleform GASRectangleProto::Intersection (Rectangle.intersection)
#include <stdint.h>
#include <stddef.h>
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da68b0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da68b0_unkF0 {
    unsigned char _pad_0[0x520];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140da68b0_unkF0) == 0x528, "Struct_140da68b0_unkF0 layout");
}

namespace {
// Struct_140da68b0_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da68b0_env {
    unsigned char _pad_0[0xF0];
    Struct_140da68b0_unkF0* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da68b0_env) == 0xF8, "Struct_140da68b0_env layout");
}

namespace {
// Struct_140da68b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da68b0_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da68b0_v3) == 0x14, "Struct_140da68b0_v3 layout");
}

// GASFnCall in sub_140da68b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

struct Val;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void** GASRectangleObject_ctor(void** self, char* environment);  // 140da7eb0
extern "C" long long GFxObject_GetRectangleProperties(char* environment, char* targetObject, char* a3);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780

struct Val {
    char pad[0x20];
    Val() { pad[0] = 0; }
    ~Val() { GASValue_dtor(pad); }
};

namespace {
struct RectD {
    double x1;
    double y1;
    double x2;
    double y2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da68b0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    RectD r1 = {0.0, 0.0, 0.0, 0.0};
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    Struct_140da68b0_v3* resultObject = nullptr;
    char* thisBase = p ? (p - 0x20) : nullptr;

    if (fnCall->NArgs > 0) {
        char* otherArg = GASFnCall_Arg(fnCall, 0);
        char* otherObject = (char*)GASValue_ToObject(otherArg, (long long*)fnCall->Env);
        if (otherObject) {
            RectD r2 = {0.0, 0.0, 0.0, 0.0};
            Val vals[4];
            GASRectangleObject_GetProperties_a8cf0(thisBase, (char*)fnCall->Env, &r2.x1);
            GFxObject_GetRectangleProperties((char*)fnCall->Env, otherObject, vals[0].pad);
            double h = GASValue_ToNumber(&vals[3], (char*)fnCall->Env);
            double w = GASValue_ToNumber(&vals[2], (char*)fnCall->Env);
            double y = GASValue_ToNumber(&vals[1], (char*)fnCall->Env);
            double x = GASValue_ToNumber(&vals[0], (char*)fnCall->Env);
            double x2 = w + x;
            double y2 = h + y;
            double rx1, ry1, rx2, ry2;

            if (r2.y2 < y || y2 < r2.y1 || x2 < r2.x1 || r2.x2 < x) {
                ry2 = r1.y2;
                rx2 = r1.x2;
                ry1 = r1.y1;
                rx1 = r1.x1;
            } else {
                rx1 = r2.x1;
                if (rx1 > x) {
                    r1.x1 = rx1;
                } else {
                    r1.x1 = x;
                    rx1 = x;
                }
                if (r2.x2 > x2) {
                    r1.x2 = x2;
                } else {
                    r1.x2 = r2.x2;
                    x2 = r2.x2;
                }
                rx2 = x2;
                ry1 = r2.y1;
                if (ry1 <= y) {
                    ry1 = y;
                }
                r1.y1 = ry1;
                if (r2.y2 > y2) {
                    r1.y2 = y2;
                } else {
                    r1.y2 = r2.y2;
                    y2 = r2.y2;
                }
                ry2 = y2;
            }

            if (rx2 - rx1 == 0.0 || ry2 - ry1 == 0.0) {
                r1.x1 = 0.0;
                r1.y1 = 0.0;
                r1.x2 = 0.0;
                r1.y2 = 0.0;
            }
        }
    }

    Struct_140da68b0_env* env = (Struct_140da68b0_env*)fnCall->Env;
    char* heap = env->stringContext->unk520;
    void** mem = (*(void** (**)(char*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x68, 0);
    if (mem) {
        resultObject = (Struct_140da68b0_v3*)GASRectangleObject_ctor(mem, (char*)fnCall->Env);
    }
    GASRectangleObject_SetProperties_a9780((char*)resultObject, (char*)fnCall->Env, &r1.x1);
    GASValue_SetAsObject((char*)fnCall->Result, (char*)resultObject);
    if (resultObject) {
        int rc = resultObject->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            resultObject->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)resultObject);
        }
    }
}
