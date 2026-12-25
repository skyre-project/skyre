// name: AddToFaction_Execute  // src: EXE (script command table entry 1420861f0 "AddToFaction": its execute function)
// sub_140360610: calls sub_140344ca0 with an out-slot; on success releases the object at a3 via sub_14069de30 when a3 has tag 0x3E.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct Actor;
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long Actor_AddFaction(Actor*, TESFaction*, int);  // 14069de30

extern "C" char sub_140360610(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extra1 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    long long releaseRef = 0;  // src: GUESS (medium) (set only when form has tag 0x3E)
    TESFaction* /* src: FO4_PDB */ pfac /* name src: FO4_PDB */ = 0;  // name was: outRef (GUESS medium) (out-slot filled by the parser)
    volatile int flags = -1;  // src: GUESS (low) (passed as third arg on release)
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long)&pfac, &flags);  // src: GUESS (low)
    if (parsed) {
        // only refs tagged 0x3E are released
        if (apRefObject && apRefObject->formType == 0x3E)
            releaseRef = (long long)apRefObject;
        if (pfac) {
            if (releaseRef)
                Actor_AddFaction((Actor*)releaseRef, pfac, flags);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
