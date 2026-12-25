// name: GFx_FuncStub  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GFx_FuncStub(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1050: forwards this->ptr to sub_140d0cd70, clears *ptr, returns the callee's result.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char sub_140dd1050(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
    resultValue->T = 0;
    return result;
}
