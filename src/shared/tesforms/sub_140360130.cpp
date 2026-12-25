// name: RemovePerk_Execute  // src: EXE (script command table entry 142086ec0 "RemovePerk": its execute function)
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140360130(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    ScriptParseSlots outArg;  // src: GUESS (medium)
    outArg.slot[0] = 0;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outArg.slot);
    if (result) {
        // only forms of type 0x3E get the extra call
        if (apRefObject && apRefObject->formType == 0x3E)
            target = apRefObject;
        if (outArg.slot[0]) {
            if (target)
                // slot 0x7E0 is past the header's vtbl, so the raw call stays
                ((Actor*)target)->RemovePerk((BGSPerk*)(outArg.slot[0]));  // retail 0x14036017a: rdx = outArg[0] (tested non-null)
        }
        return 1;
    }
    return result;
}
