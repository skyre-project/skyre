// name: GASRectangleProto::Intersects  // src: GUESS (confidence: medium) (ActionScript Rectangle.intersects: whether both have a common part)
// sub_140da6ba0: Scaleform GFx Rectangle::intersects implementation
#include <intrin.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da6ba0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140da6ba0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da6ba0_a1) == 0x40, "Struct_140da6ba0_a1 layout");
}

extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Val {
    unsigned char type;
    char pad[31];
    __forceinline Val() : type(0) {}
    __forceinline ~Val() { GASValue_dtor(reinterpret_cast<char*>(this)); }
};

extern "C" char* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GFxObject_GetRectangleProperties(char* a1, char* a2, char* a3);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* a1, char* a2, double* a3);  // 140da8cf0

}  // namespace
extern "C" void sub_140da6ba0(Struct_140da6ba0_a1* a1) {
    if (!GASFnCall_CheckThisPtr(reinterpret_cast<void**>(a1), 0x11)) {
        GASFnCall_ThisPtrError((char*)a1, "Rectangle", 0, 0);
        return;
    }

    char* obj = (char*)a1->ThisPtr;
    bool intersects = false;
    char* selfRect = obj ? (obj - 0x20) : nullptr;

    if (a1->NArgs > 0) {
        char* arg0 = GASFnCall_Arg(a1, 0);
        long long otherObj = GASValue_ToObject(arg0, (long long*)a1->Env);
        if (otherObj) {
            char* env = (char*)a1->Env;
            double r1[4] = {0.0, 0.0, 0.0, 0.0};
            Val vals[4];

            GASRectangleObject_GetProperties_a8cf0(selfRect, env, r1);
            GFxObject_GetRectangleProperties((char*)a1->Env, reinterpret_cast<char*>(otherObj), reinterpret_cast<char*>(vals));

            double h2 = GASValue_ToNumber(&vals[3], (char*)a1->Env);
            double w2 = GASValue_ToNumber(&vals[2], (char*)a1->Env);
            double y2 = GASValue_ToNumber(&vals[1], (char*)a1->Env);
            double x2 = GASValue_ToNumber(&vals[0], (char*)a1->Env);

            double right2 = w2 + x2;
            double bottom2 = h2 + y2;

            double ix1 = 0.0;
            double iy1 = 0.0;
            double ix2 = 0.0;
            double iy2 = 0.0;

            if (r1[3] >= y2 && bottom2 >= r1[1] && right2 >= r1[0] && r1[2] >= x2) {
                ix1 = _mm_cvtsd_f64(_mm_max_sd(_mm_set_sd(r1[0]), _mm_set_sd(x2)));
                ix2 = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(right2), _mm_set_sd(r1[2])));
                iy1 = _mm_cvtsd_f64(_mm_max_sd(_mm_set_sd(r1[1]), _mm_set_sd(y2)));
                iy2 = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(bottom2), _mm_set_sd(r1[3])));
            }

            intersects = true;
            if (ix2 - ix1 == 0.0 || iy2 - iy1 == 0.0) {
                intersects = false;
            }
        }
    }

    unsigned char* res = (unsigned char*)a1->Result;
    GASValue_DropRefs(res);
    res[8] = intersects;
    res[0] = 2;
}
