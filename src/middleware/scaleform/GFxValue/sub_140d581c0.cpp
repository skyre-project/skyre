// name: GFx_SpriteGetSWFVersion  // src: GUESS (confidence: medium) (ActionScript getSWFVersion: the version of the clip's movie, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d581c0: conditional state update on a2 object (calls 606c0, 35710, 0cd70)
#include "types/GASValue.h"
#include "types/GASFnCall.h"

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" unsigned GFxCharacter_GetVersion(void* p);  // 140d35710

extern "C" char sub_140d581c0(GASFnCall* fnCall) {
    char* result = (char*)GFx_SpriteGetTarget(fnCall);
    if (result) {
        unsigned version = GFxCharacter_GetVersion(result);
        GASValue* resultValue = fnCall->Result;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(unsigned int*)&resultValue->payload = version;
        resultValue->T = 4;
        result = (char*)(version);
    }
    return (char)result;
}
