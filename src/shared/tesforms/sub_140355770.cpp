// name: SetFactionRank_Execute  // src: EXE (script command table entry 142081560 "SetFactionRank": its execute function)
// sub_140355770: runs sub_140344ca0 lookup; on success casts a3 to Actor via RTTI and calls sub_14069d450 with the out-flag.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct Actor;
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void Actor_SetFactionRank(Actor*, TESFaction*, char);  // 14069d450
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];

extern "C" char sub_140355770(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESFaction* /* src: FO4_PDB */ pFaction /* name src: FO4_PDB */ = 0;  // name was: lookupValue (GUESS medium)
    unsigned outFlag = 0;  // src: GUESS (medium)
    char result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pFaction, &outFlag);
    if (result) {
        *afReturnValue = 0;
        Actor* handle = (Actor*)(RTDynamicCast_a97da(apRefObject, 0, desc_1420de278, desc_1420df628, 0));  // src: GUESS (low)
        if (handle) {
            if (pFaction)
                Actor_SetFactionRank(handle, pFaction, *(unsigned char*)&outFlag);
        }
        return 1;
    }
    return result;
}
