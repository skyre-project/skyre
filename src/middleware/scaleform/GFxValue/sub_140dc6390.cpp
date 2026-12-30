// name: GASSelectionCtorFunction::SetModalClip  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASSelectionCtorFunction::SetModalClip(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc6390: clears *(char*)(a1+8)'s target flag and dispatches sub_140d52310 on two resolved objects
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" unsigned long long GASValue_ToUInt32(char* v, void* vm);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char GFxMovieRoot_SetModalClip(char* a, void* b, unsigned int c);  // 140d52310

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc6390(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    char result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
    resultValue->T = 0;
    if (fnCall->NArgs >= 1) {
        char* movieBase = (char*)((void* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
        void* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
        GFxASCharacter* asCharacter = GASValue_ToASCharacter((char*)argumentSlot, fnCall->Env);
        unsigned int controllerIdx;
        if (fnCall->NArgs < 2) {
            controllerIdx = 0;
        } else {
            void* controllerArg = GASFnCall_Arg((char*)fnCall, 1);
            controllerIdx = GASValue_ToUInt32((char*)controllerArg, fnCall->Env);  // retail 0x140dc63ef: rdx = a1+0x30
        }
        void* pmovie;
        if (asCharacter && ((int (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)asCharacter)->vf2C)(asCharacter) == 2)
            pmovie = asCharacter;
        else
            pmovie = 0;
        return GFxMovieRoot_SetModalClip(movieBase, pmovie, controllerIdx);
    }
    return result;
}
