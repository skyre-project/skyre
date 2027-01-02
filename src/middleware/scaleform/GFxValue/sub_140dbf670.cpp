// name: GASMouseCtorFunction::Show  // src: SCALEFORM_SDK (same string literals 0.873, 1 matched callees agree; declared void GASMouseCtorFunction::Show(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Mouse.show-style helper: clears flag byte, dispatches vtbl[1] on user event handler or warns.
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASEnvironment_LogScriptWarning(char* self, const char* pfmt, ...);  // 140d2bd90
extern "C" char DAT_141a36010[];

extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0

namespace {
struct EventArgs {
    long long a;
    int b;
};
typedef unsigned long long (*Fn0EFF)(char*, char*);
typedef char* (*Fn27D70)(char*);
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140dbf670(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)((Fn27D70)GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
    char* unk150 = (char*)movieRoot->pUserEventHandler;
    if (unk150) {
        int mouseIndex = 0;
        if (fnCall->NArgs >= 1) {
            char* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            mouseIndex = ((Fn0EFF)GASValue_ToUInt32)(argumentSlot, (char*)fnCall->Env);
            unk150 = (char*)movieRoot->pUserEventHandler;
        }
        EventArgs s;
        s.a = 0xA;
        s.b = mouseIndex;
        (*(void (**)(char*, char*, EventArgs*))(*(char**)unk150 + 8))(unk150, (char*)movieRoot, &s);
    } else {
        GASEnvironment_LogScriptWarning((char*)fnCall->Env, str_WarningNoUserEventHandlerInterfaceIs);
    }
}
