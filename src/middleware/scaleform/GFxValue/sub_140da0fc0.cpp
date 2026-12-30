// name: GASMatrixProto::Concat  // src: SCALEFORM_SDK (similar code, object vote 0.880, 3 matched callees agree; declared void GASMatrixProto::Concat(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da0fc0: validate node type 0xF, locate matrix child via vtable, combine two matrices.
#include "types/GASFnCall.h"

namespace {
// Struct_140da0fc0_v5: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASMatrixObject, field names from there)
struct Struct_140da0fc0_v5 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da0fc0_v5) == 0x28, "Struct_140da0fc0_v5 layout");
}

namespace {
// Struct_140da0fc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da0fc0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da0fc0_a1) == 0x40, "Struct_140da0fc0_a1 layout");
}
#pragma strict_gs_check(on)
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char* GASFnCall_Arg(void** self, int idx);  // 140d0c7f0
extern "C" void* GASMatrixObject_GetMatrixTwips(void* self, void* out, void* ctx);  // 140da2a90
extern "C" void GMatrix2D_Append(float* a, float* b);  // 140d034f0
extern "C" long long GASMatrixObject_SetMatrix(void* self, void* ctx, float* m);  // 140da38b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da0fc0(GASFnCall* fnCall) {
    float matrixObject[6];
    unsigned char buffer[24];
    long long result;
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return 0;
    }
    result = (long long)fnCall->ThisPtr;
    char* matrixBase = (char*)(result - 0x20);
    if (!result)
        matrixBase = nullptr;
    if (matrixBase && fnCall->NArgs > 0) {
        char* argValue = GASFnCall_Arg((void**)fnCall, 0);
        Struct_140da0fc0_v5* otherObject = (Struct_140da0fc0_v5*)GASValue_ToObject(argValue, (long long*)fnCall->Env);
        result = (*(long long (**)(void*))(otherObject->objectInterface + 0x10))(&otherObject->objectInterface);
        if ((int)result == 0xF) {
            GASMatrixObject_GetMatrixTwips(matrixBase, matrixObject, fnCall->Env);
            float* matrixTwips = (float*)GASMatrixObject_GetMatrixTwips(otherObject, buffer, fnCall->Env);
            GMatrix2D_Append(matrixObject, matrixTwips);
            return GASMatrixObject_SetMatrix(matrixBase, fnCall->Env, matrixObject);
        }
    }
    return result;
}
