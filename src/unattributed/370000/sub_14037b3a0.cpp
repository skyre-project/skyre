// name: ToggleControlsDriven_Execute  // src: EXE (script command table entry 142091be0 "ToggleControlsDriven": its execute function)
// ToggleControlsDriven script command: validate actor, parse args, toggle controls-driven movement, log result.
#include "types/PlayerCamera.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14037b3a0_targetLookup2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14037b3a0_targetLookup2 {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14037b3a0_targetLookup2) == 0x8, "Struct_14037b3a0_targetLookup2 layout");
}

struct PlayerCamera;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_141842108[];
extern "C" char str_1418420d0[];
extern "C" char str_141842098[];
extern "C" char str_141842068[];
extern "C" char str_141841ff0[];
extern "C" char str_141842030[];

extern "C" char sub_14037b3a0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium) (actor ref, only set when form type matches)
    unsigned icontrolsType /* name src: FO4_PDB */ = 2;  // name was: mode (GUESS medium) (parsed mode, 0..2)
    // only actor refs (form type 0x3e) can have controls toggled
    if (ref->formType == 0x3e)
        target = ref;
    if (!target) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenMustBeCalledOnAnActor);
        return 1;
    }
    if (!Script_ParseParameters(self, (char*)data, off, ref, extra4, scriptObj, ctx, &icontrolsType)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenCouldNotParseParameters);
        return 1;
    }
    if (!*(long long*)Actor_QMovementControllerNPC((Actor*)target)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenActorHasNoMovement);
        return 1;
    }
    if (icontrolsType > 2) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenInvalidParameters);
        return 1;
    }
    if (icontrolsType == 1) {
        char* targetLookup = Actor_QMovementControllerNPC((Actor*)target);  // src: GUESS (low) (lookup result)
        char* controls = *(char**)targetLookup;  // src: GUESS (low) (inner object pointer)
        (*(void (**)(void*))(*(char**)controls + 0x68))(controls);
        PlayerCamera_pInstance->SetCameraTarget(target);
    } else if (icontrolsType == 0) {
        char* targetLookup = Actor_QMovementControllerNPC((Actor*)target);  // src: GUESS (low) (lookup result)
        char* controls = *(char**)targetLookup;  // src: GUESS (low) (inner object pointer)
        (*(void (**)(void*))(*(char**)controls + 0x60))(controls);
        PlayerCamera_pInstance->SetCameraTarget((TESObjectREFR*)g_pPlayer);
    } else if (icontrolsType == 2) {
        char* targetLookup = Actor_QMovementControllerNPC((Actor*)target);  // src: GUESS (low) (lookup result)
        char* controls = *(char**)targetLookup;  // src: GUESS (low) (inner object pointer)
        char controlsDriven = (*(char (**)(void*))(*(char**)controls + 0x78))(controls);  // src: GUESS (medium) (current toggle state)
        // re-lookup after the state query, then flip to the opposite state
        Struct_14037b3a0_targetLookup2* targetLookup2 = (Struct_14037b3a0_targetLookup2*)Actor_QMovementControllerNPC((Actor*)target);  // src: GUESS (low) (lookup result)
        char* controls2 = (char*)targetLookup2->controller;  // src: GUESS (low) (inner object pointer)
        if (controlsDriven) {
            (*(void (**)(void*))(*(char**)controls2 + 0x60))(controls2);
            PlayerCamera_pInstance->SetCameraTarget((TESObjectREFR*)g_pPlayer);
        } else {
            (*(void (**)(void*))(*(char**)controls2 + 0x68))(controls2);
            PlayerCamera_pInstance->SetCameraTarget(target);
        }
    }
    Struct_14037b3a0_targetLookup2* targetLookup3 = (Struct_14037b3a0_targetLookup2*)Actor_QMovementControllerNPC((Actor*)target);  // src: GUESS (low) (lookup result)
    char* controls3 = (char*)targetLookup3->controller;  // src: GUESS (low) (inner object pointer)
    if ((*(char (**)(void*))(*(char**)controls3 + 0x78))(controls3))  // final state check, selects log message
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenActorMovementIsNow);
    else
        ConsoleLog_PrintLine(g_pConsoleLog, str_ToggleControlsDrivenActorMovementIsNowAI);
    return 1;
}
