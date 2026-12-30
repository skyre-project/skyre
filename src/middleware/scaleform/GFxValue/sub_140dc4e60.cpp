// name: GASSelectionCtorFunction::GetControllerFocusGroup  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.872, 2 matched callees agree; declared void GASSelectionCtorFunction::GetControllerFocusGroup(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc4e60: flush node state, query virtual getter, store double result and tag 3.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* p);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc4e60(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    char* movieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
    unsigned int controllerIndex = 0;
    if (fnCall->NArgs >= 1) {
        char* controllerArgument = GASFnCall_Arg((char*)fnCall, 0);
        controllerIndex = GASValue_ToUInt32(controllerArgument, (char*)fnCall->Env);
    }
    unsigned int result = (*(unsigned int (**)(void*, unsigned int))(*(char**)movieRoot + 0x218))(movieRoot, controllerIndex);
    GASValue* groupResult = fnCall->Result;
    double savedResult = (double)(long long)result;
    if (groupResult->T >= 5u)
        GASValue_DropRefs((unsigned char*)fnCall->Result);
    *(double*)&groupResult->payload = savedResult;
    groupResult->T = 3;
    return result;
}
