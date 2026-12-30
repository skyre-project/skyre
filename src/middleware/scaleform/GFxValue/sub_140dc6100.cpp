// name: GASSelectionCtorFunction::SetControllerFocusGroup  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.965, 2 matched callees agree; declared void GASSelectionCtorFunction::SetControllerFocusGroup(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc6100: reset a byte flag, and if the count at +0x38 >= 2, compute a value from two indexed lookups and store it.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc6100(GASFnCall* fnCall) {
    GASValue* resultSlot = fnCall->Result;
    char result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultSlot);
    resultSlot->T = 0;
    if (fnCall->NArgs >= 2) {
        char* movieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
        char* controllerArgument = GASFnCall_Arg((char*)fnCall, 0);
        unsigned int controllerIndex = ((unsigned long long (*)(char*, unsigned long long))GASValue_ToUInt32)(controllerArgument, (unsigned long long)fnCall->Env);
        char* groupArgument = GASFnCall_Arg((char*)fnCall, 1);
        unsigned int focusGroup = ((unsigned long long (*)(char*, unsigned long long))GASValue_ToUInt32)(groupArgument, (unsigned long long)fnCall->Env);
        unsigned char unk08 = (*(unsigned char (**)(void*, unsigned int, unsigned int))(*(char**)movieRoot + 0x210))(movieRoot, controllerIndex, focusGroup);
        GASValue* resultValue = fnCall->Result;
        result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
        *(uint8_t*)&resultValue->payload = unk08;
        resultValue->T = 2;
    }
    return result;
}
