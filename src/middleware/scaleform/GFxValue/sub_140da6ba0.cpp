// name: GASRectangleProto::Intersects  // src: GUESS (confidence: medium) (ActionScript Rectangle.intersects: whether both have a common part)
// sub_140da6ba0: Scaleform GFx Rectangle::intersects implementation
#include <intrin.h>
#include <stdint.h>
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

// GASFnCall in sub_140da6ba0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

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
extern "C" long long GFxObject_GetRectangleProperties(char* environment, char* targetObject, char* a3);  // 140da8620
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da6ba0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(reinterpret_cast<void**>(fnCall), 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }

    char* obj = (char*)fnCall->ThisPtr;
    bool intersects = false;
    char* selfRect = obj ? (obj - 0x20) : nullptr;

    if (fnCall->NArgs > 0) {
        char* otherArg = GASFnCall_Arg(fnCall, 0);
        long long otherObj = GASValue_ToObject(otherArg, (long long*)fnCall->Env);
        if (otherObj) {
            char* env = (char*)fnCall->Env;
            double r1[4] = {0.0, 0.0, 0.0, 0.0};
            Val vals[4];

            GASRectangleObject_GetProperties_a8cf0(selfRect, env, r1);
            GFxObject_GetRectangleProperties((char*)fnCall->Env, reinterpret_cast<char*>(otherObj), reinterpret_cast<char*>(vals));

            double h2 = GASValue_ToNumber(&vals[3], (char*)fnCall->Env);
            double w2 = GASValue_ToNumber(&vals[2], (char*)fnCall->Env);
            double y2 = GASValue_ToNumber(&vals[1], (char*)fnCall->Env);
            double x2 = GASValue_ToNumber(&vals[0], (char*)fnCall->Env);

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

    unsigned char* res = (unsigned char*)fnCall->Result;
    GASValue_DropRefs(res);
    res[8] = intersects;
    res[0] = 2;
}
