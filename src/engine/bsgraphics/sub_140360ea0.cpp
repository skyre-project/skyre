// name: SetImageSpace_Execute  // src: EXE (script command table entry 142086e20 "SetImageSpace": its execute function)
// sub_140360ea0: forwards to sub_140344ca0 with a local out-slot; on success notifies sub_1414eeb00 via DAT_1433d40a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct TESObjectREFR;
struct ImageSpaceManager;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager* a, unsigned long long b);  // 1414eeb00
extern "C" ImageSpaceManager* DAT_1433d40a0;

extern "C" char sub_140360ea0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (medium) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outSlot;  // src: GUESS (medium) out-slot passed to the callee
    outSlot.slot[0] = 0;
    char succeeded = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, ctx, outSlot.slot);  // src: GUESS (medium) parse result flag
    if (succeeded) {
        // notify only when the callee produced an object; offset 0x20 into it
        if (outSlot.slot[0])
            ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager_pInstance, outSlot.slot[0] + 0x20);
        else
            ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager_pInstance, 0);
        return 1;
    }
    return succeeded;  // src: GUESS (low) propagate parse failure
}
