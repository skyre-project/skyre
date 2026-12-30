// name: GASSelection::DoTransferFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.987, 1 matched callees agree; declared void GASSelection::DoTransferFocus(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
struct Val;
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void GFxMovieRoot_TransferFocus(void* a, void* b, unsigned int c, int d);  // 140d53960

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc4540(GASFnCall* fnCall) {
    void* root = GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    char* formatArgument = (char*)GASFnCall_Arg((char*)fnCall, 1);
    int fmt = GASValue_ToNumber((Val*)formatArgument, (char*)fnCall->Env);
    void* controllerArg = GASFnCall_Arg((char*)fnCall, 2);
    unsigned int controllerIdx = GASValue_ToUInt32((char*)controllerArg, (char*)fnCall->Env);
    void* targetArg = GASFnCall_Arg((char*)fnCall, 0);
    GFxASCharacter* newFocus = GASValue_ToASCharacter((char*)targetArg, fnCall->Env);
    GFxMovieRoot_TransferFocus(root, newFocus, controllerIdx, fmt);
}
