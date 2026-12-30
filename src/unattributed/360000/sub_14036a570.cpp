// name: MountActor_Execute  // src: EXE (script command table entry 14208ce10 "MountActor": its execute function)
// sub_14036a570: validates two actors for mounting, calls the actor-pair resolver, and reports TLS-flagged errors.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14036a570_ptarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036a570_ptarget {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036a570_ptarget) == 0x1B, "Struct_14036a570_ptarget layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char Actor_InitiateMountPackage(Actor* a, Actor* b);  // 1406abe40
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
__forceinline unsigned char tlsFlag() {
    return *((unsigned char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600);
}
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14036a570(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* actorA /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    Actor* mountTarget = 0;  // src: GUESS (medium) [retyped mountTarget -> Actor: GUESS (confidence: low), read off the code]
    unsigned char mountOk = 1;  // src: GUESS (medium)  // stays 1 unless the mount call fails
    Struct_14036a570_ptarget* ptarget /* name src: FO4_PDB */ = 0;  // name was: pairResult (GUESS high)
    Script_ParseParameters(self, (char*)data, off, actorA, secondRef, scriptObj, ctx, &ptarget);
    if (actorA && ptarget && ((long long)actorA) != (long long)ptarget) {
        TESForm* mountSource = 0;  // src: GUESS (medium)
        if (actorA->formType == 0x3e)
            mountSource = actorA;
        if (ptarget->formType == 0x3e)
            mountTarget = (Actor*)ptarget;
        if (mountSource && mountTarget) {
            if ((mountTarget->boolFlags & 2) != 0) {
                mountOk = Actor_InitiateMountPackage((Actor*)mountSource, mountTarget);
            } else if (tlsFlag()) {
                ConsoleLog_PrintLine(g_pConsoleLog, "The target does not support mounting.");
            }
        } else {
            if (tlsFlag())
                ConsoleLog_PrintLine(g_pConsoleLog, "Two actors are required.");
        }
    } else {
        if (tlsFlag())
            ConsoleLog_PrintLine(g_pConsoleLog, "Two actors are required.");
    }
    // reports the failure only when the TLS debug flag is set
    if (tlsFlag() && !mountOk)
        ConsoleLog_PrintLine(g_pConsoleLog, "The actor mount failed.");
    return (unsigned int)(unsigned char)(mountOk);
}
