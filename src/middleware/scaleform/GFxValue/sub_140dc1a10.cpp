// name: GASMouseCtorFunction::SetCursorType  // src: SCALEFORM_SDK (same string literals 0.870, 1 matched callees agree; declared void GASMouseCtorFunction::SetCursorType(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1a10: Mouse.setCursorType style dispatch; forwards two converted args to the user event handler or warns.
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"
#include "global_names.h"
struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASEnvironment_LogScriptWarning(char* a, const char* msg);  // 140d2bd90
extern "C" char DAT_141a360b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc1a10(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 0;
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    int nArgs = fnCall->NArgs;
    long long mouseIndex = 0;
    long long cursorType = 0;
    if (nArgs > 0) {
        char* typeArgument = GASFnCall_Arg((char*)fnCall, 0);
        double typeNumber = GASValue_ToNumber((Val*)typeArgument, (char*)fnCall->Env);
        nArgs = fnCall->NArgs;
        cursorType = typeNumber;
    }
    if (nArgs >= 2) {
        char* mouseArgument = GASFnCall_Arg((char*)fnCall, 1);
        mouseIndex = GASValue_ToNumber((Val*)mouseArgument, (char*)fnCall->Env);
    }
    char* eventHandler = (char*)movieRoot->pUserEventHandler;
    if (eventHandler) {
        int cursorEvent[3];
        cursorEvent[0] = 0xC;
        cursorEvent[1] = cursorType;
        cursorEvent[2] = mouseIndex;
        (*(void (**)(void*, void*, void*))(*(char**)eventHandler + 8))(eventHandler, movieRoot, cursorEvent);
    } else {
        GASEnvironment_LogScriptWarning((char*)fnCall->Env, str_WarningNoUserEventHandlerInterfaceIs_3);
    }
}
