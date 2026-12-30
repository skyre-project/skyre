// name: GASMatrixProto::Translate  // src: SCALEFORM_SDK (similar code, object vote 0.752, 2 matched callees agree; declared void GASMatrixProto::Translate(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da1c30: validate matrix object, scale its 3x2 float block by two sampled factors, then apply transform.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140da1c30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da1c30_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da1c30_a1) == 0x40, "Struct_140da1c30_a1 layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void** self, int idx);  // 140d0c7f0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GASMatrixObject_GetMatrixTwips(char* m, float* out, char* env);  // 140da2a90
extern "C" long long GASMatrixObject_SetMatrix(char* m, char* env, float* out);  // 140da38b0
extern "C" char DAT_141a2d4d4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da1c30(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Matrix, 0, 0);
        return 0;
    }
    long long result = (long long)fnCall->ThisPtr;
    char* matrixBase = (char*)(result - 0x20);
    if (!result)
        matrixBase = 0;
    if (matrixBase) {
        if (fnCall->NArgs > 1) {
            char* argValue = GASFnCall_Arg((void**)fnCall, 0);
            float translateX = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
            char* secondArgument = GASFnCall_Arg((void**)fnCall, 1);
            float translateY = GASValue_ToNumber((Val*)secondArgument, (char*)fnCall->Env);
            float matrix[6];
            GASMatrixObject_GetMatrixTwips(matrixBase, matrix, (char*)fnCall->Env);
            matrix[0] = matrix[0] * translateX;
            matrix[1] = matrix[1] * translateX;
            matrix[2] = matrix[2] * translateX;
            matrix[3] = matrix[3] * translateY;
            matrix[4] = matrix[4] * translateY;
            matrix[5] = matrix[5] * translateY;
            return GASMatrixObject_SetMatrix(matrixBase, (char*)fnCall->Env, matrix);
        }
    }
    return result;
}
