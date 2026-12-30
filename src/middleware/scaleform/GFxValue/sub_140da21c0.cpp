// name: GASMatrixProto::Scale  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 2 matched callees agree; declared static void GASMatrixProto::Scale(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Matrix-type guarded accumulate: validates type 0xF, scales two float lanes of a 0x18-byte scratch by sampled values and forwards to sub_140da38b0.
#include "types/GASFnCall.h"

namespace {
// Struct_140da21c0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da21c0_buf {
    unsigned char _pad_0[0x8];
    float translateX;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    float translateY;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da21c0_buf) == 0x18, "Struct_140da21c0_buf layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char* GASFnCall_Arg(void** self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASMatrixObject_GetMatrixTwips(char* a, char* b, char* c);  // 140da2a90
extern "C" long long GASMatrixObject_SetMatrix(char* a, char* b, char* c);  // 140da38b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da21c0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0xF)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
        return 0;
    }
    long long result = (long long)fnCall->ThisPtr;
    char* matrixBase = (char*)(result - 0x20);
    if (!result)
        matrixBase = 0;
    if (matrixBase) {
        if (fnCall->NArgs > 1) {
            char buf[0x18];
            char* argValue = GASFnCall_Arg((void**)fnCall, 0);
            float translateX = GASValue_ToNumber((Val*)argValue, (char*)fnCall->Env);
            char* secondArgument = GASFnCall_Arg((void**)fnCall, 1);
            float translateY = GASValue_ToNumber((Val*)secondArgument, (char*)fnCall->Env);
            GASMatrixObject_GetMatrixTwips(matrixBase, buf, (char*)fnCall->Env);
            char* environment = (char*)fnCall->Env;
            ((Struct_140da21c0_buf*)buf)->translateX = ((Struct_140da21c0_buf*)buf)->translateX + translateX;
            ((Struct_140da21c0_buf*)buf)->translateY = ((Struct_140da21c0_buf*)buf)->translateY + translateY;
            return GASMatrixObject_SetMatrix(matrixBase, environment, buf);
        }
    }
    return result;
}
