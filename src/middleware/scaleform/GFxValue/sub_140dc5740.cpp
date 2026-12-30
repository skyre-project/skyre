// name: GASSelectionCtorFunction::GetModalClip  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASSelectionCtorFunction::GetModalClip(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc5740: resets byte at *(a1+8), computes a lookup chain, and tail-calls sub_140d0d5c0 with the result.
#include "types/GASValue.h"
#include "types/GFxSprite.h"
#include "types/GASFnCall.h"
// Opaque_140dc5740_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc5740_v6;
// Opaque_140dc5740_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc5740_v4;
// Opaque_140dc5740_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc5740_v3;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(void* a, int b);  // 140d0c7f0
extern "C" unsigned int GASValue_ToUInt32(void* v, unsigned long long k);  // 140d0eff0
extern "C" GFxSprite* GFxMovieRoot_GetModalClip(void* a, unsigned int b);  // 140d486c0
extern "C" void GASValue_SetAsCharacter(void* a, void* b);  // 140d0d5c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc5740(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    Opaque_140dc5740_v3* movieRoot = (Opaque_140dc5740_v3*)(GASEnvironment_GetMovieRoot((char*)fnCall->Env));
    unsigned int controllerIdx;
    if (fnCall->NArgs < 1) {
        controllerIdx = 0;
    } else {
        Opaque_140dc5740_v4* argumentSlot = (Opaque_140dc5740_v4*)(GASFnCall_Arg(fnCall, 0));
        controllerIdx = GASValue_ToUInt32(argumentSlot, (unsigned long long)fnCall->Env);
    }
    Opaque_140dc5740_v6* modalClip = (Opaque_140dc5740_v6*)(GFxMovieRoot_GetModalClip(movieRoot, controllerIdx));
    GASValue_SetAsCharacter(fnCall->Result, modalClip);
}
