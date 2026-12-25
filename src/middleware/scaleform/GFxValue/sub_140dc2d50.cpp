// name: GASExternalInterfaceCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASExternalInterfaceCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// Loads this->ptr, calls sub_140d0cd70 on it, clears its first byte, returns the call's al.
extern "C" char sub_140dc2d50(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    return result;
}
