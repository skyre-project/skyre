// name: GASStageCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASStageCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db0de0: loads a1->+8 pointer, calls sub_140d0cd70 on it, sets its first byte to 1, returns the callee's al.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140db0de0(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char r = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
    resultValue->T = 1;
    return r;
}
