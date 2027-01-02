// name: GASMathCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140db7e80: loads ptr at a1+8, calls sub_140d0cd70 on it, sets *ptr = 1, returns residual al.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140db7e80(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char r = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
    resultValue->T = 1;
    return r;
}
