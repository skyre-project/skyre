// name: UseWeapon_Execute  // src: EXE (script command table entry 142086b00 "UseWeapon": its execute function)
// sub_1403612e0: script command handler invoking vfunc +0x728 and sub_14067fd10
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" unsigned long long* Actor_InitiateUseWeaponPackage(unsigned long long* self, char* a2, char* a3, char* a4, short a5, void* a6, char a7, char a8, char a9, char a10);  // 14067fd10

extern "C" bool sub_1403612e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* reserved7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Actor* actor = nullptr;  // src: GUESS (medium) object the command acts on [retyped actor -> Actor: GUESS (confidence: low), read off the code]
    char* nameA = nullptr;  // src: GUESS (low) first out-string from ParseParameters
    TESObjectREFR* nameB = nullptr;  // src: GUESS (low) second out-string from ParseParameters
    TESObjectREFR* nameC = nullptr;  // src: GUESS (low) third out-string from ParseParameters
    TESObjectREFR* payload = nullptr;  // src: GUESS (low) last out-pointer from ParseParameters
    int count = 0;  // src: GUESS (low) int out-value, passed as short
    int flagA = 1;  // src: GUESS (low) boolean option
    int flagB = 1;  // src: GUESS (low) boolean option
    int flagC = 0;  // src: GUESS (low) boolean option
    int flagD = 0;  // src: GUESS (low) boolean option

    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (char*)apScriptLocals, &nameA, &nameB, &nameC, &count, &flagA, &flagB, &flagC, &flagD, &payload))
        return false;

    // Only forms with type byte 0x3E (at +0x1A) are valid targets for the call.
    if (apRefObject) {
        if (apRefObject->formType == 0x3E)
            actor = (Actor*)apRefObject;
        if (actor) {
            // vfunc +0x728 is not in TESForm_vtbl; called raw on the actor.
            actor->StopCombat();
            Actor_InitiateUseWeaponPackage(
                (unsigned long long*)actor,
                nameA,
                (char*)nameB,
                (char*)nameC,
                count,
                payload,
                flagA != 0,
                flagB != 0,
                flagC != 0,
                flagD != 0);
        }
    }
    return true;
}
