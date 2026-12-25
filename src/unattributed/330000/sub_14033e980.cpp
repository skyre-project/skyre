// name: GetGraphVariableInt_Condition  // src: EXE (script command table entry 14208bd80 "GetGraphVariableInt": its condition function)
// sub_14033e980: condition GetGraphVariableInt -- virtual query on a1+0x38 (vtbl+0x88) returning the int through an
// out-param; when the query SUCCEEDS the value is stored as a double into *a4 (retail +0x2e: test al,al / jz ret); returns 1.
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
extern "C" char sub_14033e980(TESObjectREFR* self /* src: GUESS (medium) */, char* graphVarName /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = 0.0;
    if (!self || !graphVarName)
        return 1;
    int value = 0;  // src: GUESS (medium)
    unsigned char ok = ((unsigned char (*)(void*, void*, int*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*self))->GetGraphVariableImpl2)(&static_cast<IAnimationGraphManagerHolder&>(*self), graphVarName, &value);  // src: GUESS (medium)
    if (ok)
        *outValue = value;
    return 1;
}
