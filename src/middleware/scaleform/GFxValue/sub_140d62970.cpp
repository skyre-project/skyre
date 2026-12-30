// name: GASMovieClipCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 2 matched callees agree; declared void GASMovieClipCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d62970: if child at +0x10 reports type 0xB, tail-call sub_140d0d6d0 with (self+8, child-0x20); else call sub_140d0cd70 on self+8 and clear its first byte.
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d62970(GASFnCall* fnCall) {
    GASObjectInterface* thisInterface = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisInterface && ((int (*)(GASObjectInterface*))thisInterface->vtbl->GASObjectInterface_02)(thisInterface) == 0xB) {
        char* thisObject = (char*)fnCall->ThisPtr;
        char* objectBase = thisObject ? thisObject - 0x20 : 0;
        GASValue_SetAsObject((char*)fnCall->Result, objectBase);
    } else {
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 0;
    }
}
