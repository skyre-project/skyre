// name: GASMouseCtorFunction::Hide  // src: SCALEFORM_SDK (same string literals 0.873, 1 matched callees agree; declared void GASMouseCtorFunction::Hide(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbf5d0: Mouse.hide helper; clears flag, dispatches event 0xB to user handler or warns.
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"
#include "global_names.h"

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" void GASEnvironment_LogScriptWarning(void* self, const char* msg);  // 140d2bd90
extern "C" char DAT_141a36060[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140dbf5d0(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)((char* (*)(char*))(void*)GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
    char* unk150 = (char*)movieRoot->pUserEventHandler;
    if (unk150) {
        int mouseIndex = 0;
        if (fnCall->NArgs >= 1) {
            char* argumentSlot = (char*)GASFnCall_Arg(fnCall, 0);
            mouseIndex = ((unsigned long long (*)(char*, char*))(void*)GASValue_ToUInt32)(argumentSlot, (char*)fnCall->Env);
            unk150 = (char*)movieRoot->pUserEventHandler;
        }
        struct Ev {
            long long k;
            int v;
        } ev;
        ev.k = 0xB;
        ev.v = mouseIndex;
        (*(void (**)(void*, void*, void*))(*(char**)unk150 + 8))(unk150, movieRoot, &ev);
    } else {
        GASEnvironment_LogScriptWarning(fnCall->Env, str_WarningNoUserEventHandlerInterfaceIs_2);
    }
}
