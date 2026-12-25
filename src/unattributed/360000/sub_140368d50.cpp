// name: SetAllowFlying_Execute  // src: EXE (script command table entry 14208b560 "SetAllowFlying": its execute function)
// sub_140368d50: gate on sub_140344ca0, then set/clear actor flag 0x1000 with fly helpers and TLS-gated logging.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" unsigned int DAT_14369a278;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1431dfb70;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TESObjectREFR* Actor_FindClosestLandingZone(TESObjectREFR* actor, void* a2, bool a3, bool a4);  // 14067ef20
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140368d50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* arOffset /* name src: FO4_PDB */) {
    Actor* v9 = 0;  // src: GUESS (medium) target ref, set only when type byte is 0x3e
    unsigned v17[6];  // src: GUESS (medium) out flags; v17[0] selects fly on/off
    v17[0] = 0;
    if (Script_ParseParameters(apParameters, (char*)data, arOffset, apRefObject, apContainer, apScript, apScriptLocals, v17) && apRefObject) {
        if (apRefObject->formType == 0x3e)
            v9 = (Actor*)apRefObject;
        if (v9) {
            if (v17[0]) {
                unsigned int idx = g_tls_index;  // src: GUESS (low) TLS slot index
                char** tp = (char**)__readgsqword(0x58);  // src: GUESS (low) TLS block
                v9->actorState2.weaponState |= 0x1000u;
                if (*(tp[idx] + 0x600))
                    ConsoleLog_PrintLine(g_pConsoleLog, "Actor is allowed to fly ");
            } else {
                if ((v9->actorState1.lifeState & 0x1c0000) != 0 && (v9->actorState1.lifeState & 0x1c0000) != 0x140000 && !((((TESForm*)v9)->formFlags >> 11) & 1) && !v9->IsInActiveCombat()) {
                    TESWorldSpace* v12 = v9->GetWorldSpace();  // src: GUESS (low) owning cell or parent
                    if (v12) {
                        if (((void*)v12) == g_pPlayer->GetWorldSpace()) {
                            TESObjectREFR* v13 = Actor_FindClosestLandingZone(v9, &g_pPlayer->data.location, 1, 1);  // src: GUESS (low) landing target
                            if (v13)
                                v9->InitiateLandingPackage(v13, 0, 0);
                        }
                    }
                }
                unsigned int idx = g_tls_index;  // src: GUESS (low) TLS slot index
                char** tp = (char**)__readgsqword(0x58);  // src: GUESS (low) TLS block
                v9->actorState2.weaponState &= ~0x1000u;
                if (*(tp[idx] + 0x600))
                    ConsoleLog_PrintLine(g_pConsoleLog, "Actor is not allowed to fly ");
            }
        }
    }
    return 1;
}
