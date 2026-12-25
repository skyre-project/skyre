// name: GASMouseCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared static void GASMouseCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASFnCall.h"
#include <windows.h>
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char sub_140dc0a40(GASFnCall* fnCall) {
    unsigned char* resultValue = (unsigned char*)fnCall->Result;
    char result;
    GASValue_DropRefs(resultValue);
    *resultValue = 1;
    return result;
}
