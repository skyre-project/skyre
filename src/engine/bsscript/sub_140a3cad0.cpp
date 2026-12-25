// name: SkyrimScript::`anonymous namespace'::mem_ActorBase_SetOutfit  // src: LE_MAP (?mem_ActorBase_SetOutfit@?A0x24294c16@SkyrimScript@@YAXPAVIVirtualMachine@BSScript@@IPAVTESNPC@@PAVBGSOutfit@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 6.5 above the next one)
// sub_140a3cad0: sets the sleep or default outfit of an actor. A null outfit is rejected with a logged form error. The flag picks which of two setters runs.
#include "global_names.h"  // global names

extern "C" void sub_1403bf500(char* a, char* b);
extern "C" void sub_1403bf520(char* a, char* b);
extern "C" void SkyrimScript_LogFormError(void* item, const char* message, void* vm, unsigned int line, unsigned int severity);  // 1409cf6e0

extern "C" char DAT_141995b80;  // the error message text

extern "C" void sub_140a3cad0(void* vm /* src: GUESS (high) */, unsigned int line /* src: GUESS (high) */,
                              char* actor /* src: GUESS (medium) */, char* outfit /* src: GUESS (medium) */,
                              bool useSleepOutfit /* src: GUESS (medium) */) {
    if (outfit) {
        if (useSleepOutfit)
            sub_1403bf520(actor, outfit);
        else
            sub_1403bf500(actor, outfit);
        return;
    }
    SkyrimScript_LogFormError(actor, &str_CannotSetSleepOrDefaultOutfitToNone, vm, line, 2);
}
