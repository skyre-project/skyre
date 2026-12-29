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

extern "C" void sub_140da1350(GASFnCall* a1) {
    if (!GASFnCall_CheckThisPtr(a1, 0xF)) {
        GASFnCall_ThisPtrError((char*)a1, "Matrix", 0, 0);
        return;
    }

    char* p = (char*)a1->ThisPtr;
    char* self = p ? (p - 0x20) : nullptr;
    if (self && a1->NArgs > 1) {
        float mat[6];
        GFxMatrix2D_SetIdentity((unsigned long long*)mat);

        float w = GASValue_ToNumber(GASFnCall_Arg(a1, 0), (char*)a1->Env);
        float h = GASValue_ToNumber(GASFnCall_Arg(a1, 1), (char*)a1->Env);
        float tx = w * 0.5f;
        float r = 0.0f;
        float ty = h * 0.5f;

        if (a1->NArgs > 2) {
            r = GASValue_ToNumber(GASFnCall_Arg(a1, 2), (char*)a1->Env);
            if (a1->NArgs > 3) {
                tx += (float)GASValue_ToNumber(GASFnCall_Arg(a1, 3), (char*)a1->Env);
                if (a1->NArgs > 4) {
                    ty += (float)GASValue_ToNumber(GASFnCall_Arg(a1, 4), (char*)a1->Env);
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

        char* env = (char*)a1->Env;
        mat[0] *= sx;
        mat[1] *= sx;
        mat[3] *= sy;
        mat[4] *= sy;
        mat[2] = mat[2] * sx + tx;
        mat[5] = mat[5] * sy + ty;

        GASMatrixObject_SetMatrix(self, env, mat);
    }
}
