// name: SetRace_Execute  // src: EXE (script command table entry 142092c70 "SetRace": its execute function)
// sub_140378070: SetRace console command handler (resolves actor and race form, applies race or reports error).
#include "types/TESRace.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_140378070_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140378070_actor {
    unsigned char _pad_0[0x40];
    long long raceData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140378070_actor) == 0x48, "Struct_140378070_actor layout");
}

namespace {
// Struct_140378070_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140378070_v12 {
    unsigned char _pad_0[0x158];
    long long currentRace;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140378070_v12) == 0x160, "Struct_140378070_v12 layout");
}
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SwitchRace(Actor* self, void* p, unsigned char flag);  // 1406ad970
extern "C" void Actor_DoReset3D(void* actor, bool update);  // 140739a40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" long long DAT_143230778;
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431dfb70;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140378070(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* argCount /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char Destination[520];  // src: GUESS (medium) (buffer that receives the parsed race name)
    TESForm* ref;  // src: GUESS (medium) (default reference, falls back to DAT_143230778) [retyped ref -> TESForm: GUESS (confidence: low), read off the code]
    long long actorBase;  // src: GUESS (low) (actor+0x40, race lives at +0x158)
    long long currentRace;  // src: GUESS (medium) (race currently set on the actor base)
    Struct_140378070_actor* actor;  // src: GUESS (medium) (actor the command applies to; type 0x3E is ACHR)
    TESRace* raceForm;  // src: GUESS (medium) (resolved race form) [retyped raceForm -> TESRace: GUESS (confidence: low), read off the code]
    char parsed;  // src: GUESS (high) (return value of ParseParameters)
    ref = apRefObject;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, Destination);  // src: GUESS (low)
    if (parsed) {
        if (!ref) {
            ref = (TESForm*)g_pPlayer;
            if (!ref)
                goto LABEL18;
        }
        currentRace = 0;
        actor = 0;
        if (ref->formType == 0x3e)
            actor = (Struct_140378070_actor*)ref;
        if (actor) {
            Struct_140378070_v12* raceData = (Struct_140378070_v12*)actor->raceData;
            long long raceFormId;
            if (raceData)
                currentRace = raceData->currentRace;
            raceFormId = (long long)TESForm_GetFormByEditorID(Destination);
            if (!raceFormId || ((TESForm*)raceFormId)->formType != 0xe) {
                strcat_s(Destination, 0x200, "Race");
                raceFormId = (long long)TESForm_GetFormByEditorID(Destination);
            }
            raceForm = (TESRace*)raceFormId;
            if (raceForm) {
                if (((TESForm*)raceForm)->formType == 0xe) {
                    if (currentRace != (long long)raceForm) {
                        unsigned char isPlayer = (long long)actor == TESObjectREFR_pPlayerRefr;  // src: GUESS (medium) (compares against player ref global)
                        Actor_SwitchRace((Actor*)actor, raceForm, isPlayer);
                        Actor_DoReset3D(actor, false);
                    }
                } else {
                    ConsoleLog_PrintLine((void*)g_pConsoleLog, "SetRace not called with a race form name.");
                }
            } else {
                ConsoleLog_PrintLine((void*)g_pConsoleLog, "SetRace could not find a matching form.");
            }
        } else {
        LABEL18:
            ConsoleLog_PrintLine((void*)g_pConsoleLog, "SetRace requires an actor to function.");
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
