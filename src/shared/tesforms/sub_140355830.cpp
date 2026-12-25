// name: ModFactionRank_Execute  // src: EXE (script command table entry 1420815b0 "ModFactionRank": its execute function)
// sub_140355830: resolve actor ref via sub_140344ca0, cast to Actor, notify sub_14069d680.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void Actor_ModFactionRank(Actor*, TESFaction*, char, bool);  // 14069d680
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" long long DAT_143230778;

// Script::ParseParameters wrapper: resolves the actor ref, then notifies if a target was found.
extern "C" char sub_140355830(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESFaction* /* src: FO4_PDB */ pFaction /* name src: FO4_PDB */ = 0;  // name was: target (GUESS medium)
    int flag = 0;  // src: GUESS (medium)
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pFaction, &flag);
    if (result) {
        *afReturnValue = 0;
        Actor* actor = (Actor*)(RTDynamicCast_a97da(apRefObject, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0));  // src: GUESS (medium)
        if (actor) {
            if (pFaction) {
                Actor_ModFactionRank(actor, pFaction, *(unsigned char*)&flag, (long long)actor == g_pPlayer);
            }
        }
        return 1;
    }
    return result;
}
