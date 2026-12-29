// name: GASRectangleProto::Intersection  // src: GUESS (confidence: medium) (ActionScript Rectangle.intersection: the common part as a new rectangle, empty when there is none)
// sub_140da68b0: Scaleform GASRectangleProto::Intersection (Rectangle.intersection)
#include <stdint.h>
#include <stddef.h>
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
    Struct_140da68b0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140da68b0_env) == 0xF8, "Struct_140da68b0_env layout");
}

namespace {
// Struct_140da68b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da68b0_v3 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140da68b0_v3) == 0x14, "Struct_140da68b0_v3 layout");
}

namespace {
// Struct_140da68b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140da68b0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    Struct_140da68b0_env* Env;        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da68b0_a1) == 0x40, "Struct_140da68b0_a1 layout");
}

struct Val;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void** GASRectangleObject_ctor(void** a1, char* a2);  // 140da7eb0
extern "C" long long GFxObject_GetRectangleProperties(char* a1, char* a2, char* a3);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* a1, char* a2, double* a3);  // 140da8cf0
extern "C" void GASRectangleObject_SetProperties_a9780(char* a1, char* a2, double* a3);  // 140da9780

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

extern "C" void sub_140da68b0(Struct_140da68b0_a1* a1) {
    RectD r1 = {0.0, 0.0, 0.0, 0.0};
    if (!GASFnCall_CheckThisPtr((void**)a1, 0x11)) {
        GASFnCall_ThisPtrError((char*)a1, "Rectangle", 0, 0);
        return;
    }

    char* p = (char*)a1->ThisPtr;
    Struct_140da68b0_v3* v3 = nullptr;
    char* v4 = p ? (p - 0x20) : nullptr;

    if (a1->NArgs > 0) {
        char* arg0 = GASFnCall_Arg(a1, 0);
        char* v6 = (char*)GASValue_ToObject(arg0, (long long*)a1->Env);
        if (v6) {
            RectD r2 = {0.0, 0.0, 0.0, 0.0};
            Val vals[4];
            GASRectangleObject_GetProperties_a8cf0(v4, (char*)a1->Env, &r2.x1);
            GFxObject_GetRectangleProperties((char*)a1->Env, v6, vals[0].pad);
            double h = GASValue_ToNumber(&vals[3], (char*)a1->Env);
            double w = GASValue_ToNumber(&vals[2], (char*)a1->Env);
            double y = GASValue_ToNumber(&vals[1], (char*)a1->Env);
            double x = GASValue_ToNumber(&vals[0], (char*)a1->Env);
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

    Struct_140da68b0_env* env = a1->Env;
    char* heap = env->unkF0->unk520;
    void** mem = (*(void** (**)(char*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x68, 0);
    if (mem) {
        v3 = (Struct_140da68b0_v3*)GASRectangleObject_ctor(mem, (char*)a1->Env);
    }
    GASRectangleObject_SetProperties_a9780((char*)v3, (char*)a1->Env, &r1.x1);
    GASValue_SetAsObject((char*)a1->Result, (char*)v3);
    if (v3) {
        int rc = v3->unk10;
        if ((rc & 0x3FFFFFF) != 0) {
            v3->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)v3);
        }
    }
}
