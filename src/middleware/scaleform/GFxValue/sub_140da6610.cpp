// name: GASRectangleProto::Inflate  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 4 matched callees agree; declared static void GASRectangleProto::Inflate(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Draws/updates a rectangle-shaped element from two stored values (sub_140da6610); falls back to "Rectangle" on failure.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140da6610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da6610_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da6610_a1) == 0x40, "Struct_140da6610_a1 layout");
}
struct Val;
extern "C" char DAT_141a2d4e8[];
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* p, long long q, void* out);  // 140da8cf0
extern "C" void GASRectangleObject_SetProperties_a9780(char* p, long long q, void* out);  // 140da9780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da6610(GASFnCall* fnCall) {
    char buffer[32];
    char xArgValue[32];
    xArgValue[0] = 0;
    buffer[0] = 0;
    if (fnCall->NArgs > 0) {
        void* xArgument = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_assign((unsigned char*)xArgValue, (unsigned char*)xArgument);
        if (fnCall->NArgs > 1) {
            void* secondArgument = GASFnCall_Arg((char*)fnCall, 1);
            GASValue_assign((unsigned char*)buffer, (unsigned char*)secondArgument);
        }
    }
    if (GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
        unsigned long long thisPtr = (unsigned long long)fnCall->ThisPtr;
        long long environment = (long long)fnCall->Env;
        char* rectBase = (char*)(thisPtr - 0x20);
        if (!thisPtr)
            rectBase = 0;
        double q[4] = {0.0, 0.0, 0.0, 0.0};
        GASRectangleObject_GetProperties_a8cf0(rectBase, environment, q);
        double deltaY = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
        double deltaX = GASValue_ToNumber((Val*)xArgValue, (char*)fnCall->Env);
        long long reloadedEnvironment = (long long)fnCall->Env;
        q[0] = q[0] - deltaX;
        q[2] = q[2] + deltaX;
        q[1] = q[1] - deltaY;
        q[3] = q[3] + deltaY;
        GASRectangleObject_SetProperties_a9780(rectBase, reloadedEnvironment, q);
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_Rectangle, 0, 0);
    }
    GASValue_dtor(buffer);
    return ((long long (*)(char*))GASValue_dtor)(xArgValue);
}
