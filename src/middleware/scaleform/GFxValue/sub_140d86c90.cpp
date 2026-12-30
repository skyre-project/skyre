// name: GASLoadVarsProto::GetBytesTotal  // src: GUESS (confidence: medium) (ActionScript getBytesTotal: the number at +0x50, undefined when below 0)
// sub_140d86c90: ActionScript LoadVars numeric property getter
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d86c90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86c90_obj {
    unsigned char _pad_0[0x50];
    unsigned char bytesTotal[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86c90_obj) == 0x58, "Struct_140d86c90_obj layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80

extern "C" void sub_140d86c90(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x1B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "LoadVars", 0, 0);
        return;
    }

    Struct_140d86c90_obj* obj = (Struct_140d86c90_obj*)fnCall->ThisPtr;
    GASValue* retVal = fnCall->Result;
    double* pVal = (double*)(obj ? (char*)&obj->bytesTotal : (char*)0x70);
    double val = *pVal;

    if (0.0 > val) {
        GASValue_DropRefs((unsigned char*)retVal);
        retVal->T = 0;
        return;
    }

    if (retVal->T >= 5)
        GASValue_DropRefs((unsigned char*)retVal);
    *(double*)&retVal->payload = val;
    retVal->T = 3;
}
