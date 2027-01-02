// name: GASMouseCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared static void GASMouseCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140dc0a40(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char r = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
    resultValue->T = 1;
    return r;
}
