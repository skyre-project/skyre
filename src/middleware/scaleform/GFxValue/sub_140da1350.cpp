// name: GASMatrixProto::CreateGradientBox  // src: GUESS (confidence: medium) (ActionScript Matrix.createGradientBox: the matrix of a gradient box from width, height, rotation and place)
// sub_140da1350: Scaleform GASMatrixObject::CreateGradientBox
#include "types/GASFnCall.h"
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Val;
}

extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" Val* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASMatrixObject_SetMatrix(char* self, char* environment, float* matrix);  // 140da38b0

extern "C" void sub_140da1350(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    char* self = p ? (p - 0x20) : nullptr;
    if (self && fnCall->NArgs > 1) {
        float mat[6];
        GFxMatrix2D_SetIdentity((unsigned long long*)mat);

        float w = GASValue_ToNumber(GASFnCall_Arg(fnCall, 0), (char*)fnCall->Env);
        float h = GASValue_ToNumber(GASFnCall_Arg(fnCall, 1), (char*)fnCall->Env);
        float tx = w * 0.5f;
        float r = 0.0f;
        float ty = h * 0.5f;

        if (fnCall->NArgs > 2) {
            r = GASValue_ToNumber(GASFnCall_Arg(fnCall, 2), (char*)fnCall->Env);
            if (fnCall->NArgs > 3) {
                tx += (float)GASValue_ToNumber(GASFnCall_Arg(fnCall, 3), (char*)fnCall->Env);
                if (fnCall->NArgs > 4) {
                    ty += (float)GASValue_ToNumber(GASFnCall_Arg(fnCall, 4), (char*)fnCall->Env);
                }
            }
        }

        float sx = w * 0.0006103515625f;
        float sy = h * 0.0006103515625f;
        float c = cosf(r);
        float s = sinf(r);

        float rot[6];
        rot[0] = c;
        rot[1] = -s;
        rot[3] = s;
        rot[4] = c;
        rot[2] = 0.0f;
        rot[5] = 0.0f;

        GMatrix2D_Append(mat, rot);

        char* env = (char*)fnCall->Env;
        mat[0] *= sx;
        mat[1] *= sx;
        mat[3] *= sy;
        mat[4] *= sy;
        mat[2] = mat[2] * sx + tx;
        mat[5] = mat[5] * sy + ty;

        GASMatrixObject_SetMatrix(self, env, mat);
    }
}
