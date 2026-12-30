// name: GASRectangleProto::IsEmpty  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 3 matched callees agree; declared void GASRectangleProto::IsEmpty(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: builds a Rectangle-type shape record from a1; NaN/inf checks on 4 Val samples, then sets flag and calls cleanup.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

#pragma strict_gs_check(on)

struct Val;

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void GASRectangleObject_GetProperties_a8f10(char* a, char* b, char* c);  // 140da8f10
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da6e50(GASFnCall* fnCall) {
    char vals[4][32];  // retail: ONE array rsp+0x30 .. +0xb0 (sub_140da8f10 fills all four), destroyed back to front

    if (!GASFnCall_CheckThisPtr(fnCall, 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }

    char* thisPtr = (char*)fnCall->ThisPtr;
    char* unkF0 = (char*)&fnCall->Env->StringContext_pContext;
    char* thisBase = thisPtr - 0x20;
    vals[0][0] = 0;
    if (!thisPtr)
        thisBase = 0;
    vals[1][0] = 0;
    vals[2][0] = 0;
    vals[3][0] = 0;
    GASRectangleObject_GetProperties_a8f10(thisBase, unkF0, vals[0]);

    bool unk08;
    double width = GASValue_ToNumber((Val*)vals[2], (char*)fnCall->Env);
    unsigned long long b6 = *(unsigned long long*)&width;
    if ((b6 & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL && (b6 & 0xFFFFFFFFFFFFFULL) != 0) {
        unk08 = 1;
    } else {
        double height = GASValue_ToNumber((Val*)vals[3], (char*)fnCall->Env);
        unsigned long long b7 = *(unsigned long long*)&height;
        if ((b7 & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL && (b7 & 0xFFFFFFFFFFFFFULL) != 0) {
            unk08 = 1;
        } else {
            GASValue_ToNumber((Val*)vals[0], (char*)fnCall->Env);
            GASValue_ToNumber((Val*)vals[1], (char*)fnCall->Env);
            double checkedHeight = GASValue_ToNumber((Val*)vals[3], (char*)fnCall->Env);
            unk08 = GASValue_ToNumber((Val*)vals[2], (char*)fnCall->Env) <= 0.0 || checkedHeight <= 0.0;
        }
    }

    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    *(unsigned char*)&result->payload = unk08;
    result->T = 2;

    char* cursor = (char*)vals + sizeof(vals);
    unsigned int remaining = 4;
    do {
        cursor -= 0x20;
        GASValue_dtor(cursor);
        --remaining;
    } while (remaining);
}
