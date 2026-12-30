// name: GASMouseCtorFunction::Hide  // src: SCALEFORM_SDK (same string literals 0.873, 1 matched callees agree; declared void GASMouseCtorFunction::Hide(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbf5d0: Mouse.hide helper; clears flag, dispatches event 0xB to user handler or warns.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140dbf5d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf5d0_v3 {
    unsigned char _pad_0[0x150];
    void* userEventHandler;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf5d0_v3) == 0x158, "Struct_140dbf5d0_v3 layout");
}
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
    Struct_140dbf5d0_v3* movieRoot = (Struct_140dbf5d0_v3*)((char* (*)(char*))(void*)GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
    char* unk150 = (char*)movieRoot->userEventHandler;
    if (unk150) {
        int mouseIndex = 0;
        if (fnCall->NArgs >= 1) {
            char* argumentSlot = (char*)GASFnCall_Arg(fnCall, 0);
            mouseIndex = ((unsigned long long (*)(char*, char*))(void*)GASValue_ToUInt32)(argumentSlot, (char*)fnCall->Env);
            unk150 = (char*)movieRoot->userEventHandler;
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
