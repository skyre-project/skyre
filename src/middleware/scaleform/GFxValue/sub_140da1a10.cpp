// name: GASMatrixProto::Invert  // src: SCALEFORM_SDK (similar code, object vote 0.838, 2 matched callees agree; declared void GASMatrixProto::Invert(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da1a10: validate 'Matrix' type, resolve sub-object at a1->+0x10 - 0x20, copy its matrix/float header and forward.
#include "types/GASFnCall.h"
// Opaque_140da1a10_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da1a10_v3;
// Opaque_140da1a10_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da1a10_result;

namespace {
// Struct_140da1a10_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da1a10_v4 {
    unsigned char _pad_0[0x10];
    float translateX;                        // 10  src: GUESS (low)
    float translateY;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140da1a10_v4) == 0x18, "Struct_140da1a10_v4 layout");
}
#pragma check_stack(on)

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void* GASMatrixObject_GetMatrixTwips(char* a, char* b, void* c);  // 140da2a90
extern "C" void GMatrix2D_SetInverse(void* self, float* v);  // 140d03ac0
extern "C" long long GASMatrixObject_SetMatrix(char* a, void* b, void* c);  // 140da38b0

namespace {
struct Q16 {
    unsigned long long lo, hi;
};
struct Hdr {
    Q16 v6;
    float v7;
    float v8;
};
}

extern "C" long long sub_140da1a10(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return 0;
    }
    Opaque_140da1a10_result* result = (Opaque_140da1a10_result*)fnCall->ThisPtr;
    Opaque_140da1a10_v3* matrixObject = (Opaque_140da1a10_v3*)((char*)result - 0x20);
    if (!result)
        matrixObject = 0;
    if (matrixObject) {
        char matrixStorage[24];
        Struct_140da1a10_v4* matrixTwips = (Struct_140da1a10_v4*)GASMatrixObject_GetMatrixTwips((char*)matrixObject, matrixStorage, fnCall->Env);
        Hdr h;
        float unk14 = matrixTwips->translateY;
        h.v6 = *(Q16*)matrixTwips;
        h.v7 = matrixTwips->translateX;
        h.v8 = unk14;
        GMatrix2D_SetInverse(matrixTwips, (float*)&h.v6);
        return GASMatrixObject_SetMatrix((char*)matrixObject, fnCall->Env, matrixTwips);
    }
    return (long long)result;
}
