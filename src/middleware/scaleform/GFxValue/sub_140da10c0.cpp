// name: GASMatrixProto::CreateBox  // src: GUESS (confidence: medium) (ActionScript Matrix.createBox: scale, rotation and translation from up to five arguments)
// sub_140da10c0: Scaleform GFx ActionScript Matrix.createBox method
#include "types/GASFnCall.h"
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct Val;

extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" Val* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, int c, int d);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASMatrixObject_SetMatrix(char* self, char* environment, float* matrix);  // 140da38b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da10c0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return;
    }

    char* obj = (char*)fnCall->ThisPtr;
    char* matObj = obj ? (obj - 0x20) : nullptr;
    if (matObj && fnCall->NArgs > 1) {
        float m1[6];
        float m2[6];

        GFxMatrix2D_SetIdentity((unsigned long long*)m1);

        Val* scaleXValue = GASFnCall_Arg(fnCall, 0);
        float scaleX = GASValue_ToNumber(scaleXValue, (char*)fnCall->Env);

        Val* scaleYValue = GASFnCall_Arg(fnCall, 1);
        float scaleY = GASValue_ToNumber(scaleYValue, (char*)fnCall->Env);

        float rot = 0.0f;
        float tx = 0.0f;
        float ty = 0.0f;

        if (fnCall->NArgs > 2) {
            Val* rotationValue = GASFnCall_Arg(fnCall, 2);
            rot = GASValue_ToNumber(rotationValue, (char*)fnCall->Env);
            if (fnCall->NArgs > 3) {
                Val* txValue = GASFnCall_Arg(fnCall, 3);
                tx = GASValue_ToNumber(txValue, (char*)fnCall->Env);
                if (fnCall->NArgs > 4) {
                    Val* tyValue = GASFnCall_Arg(fnCall, 4);
                    ty = GASValue_ToNumber(tyValue, (char*)fnCall->Env);
                }
            }
        }

        float c = cosf(rot);
        float s = sinf(rot);

        m2[0] = c;
        m2[1] = -s;
        m2[3] = s;
        m2[4] = c;
        m2[2] = 0.0f;
        m2[5] = 0.0f;

        GMatrix2D_Append(m1, m2);

        char* env = (char*)fnCall->Env;
        m1[0] *= scaleX;
        m1[1] *= scaleX;
        m1[3] *= scaleY;
        m1[4] *= scaleY;
        m1[2] = (m1[2] * scaleX) + tx;
        m1[5] = (m1[5] * scaleY) + ty;

        GASMatrixObject_SetMatrix(matObj, env, m1);
    }
}
