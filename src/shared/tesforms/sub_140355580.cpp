// name: GetIsUsedItemType_Execute  // src: EXE (script command table entry 1420837c0 "GetIsUsedItemType": its execute function)
// sub_140355580: call sub_140344ca0 with a local 24-byte out-buffer; if it succeeds, forward buf[0] to sub_1403340e0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140355580(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char outBuf[24];  // src: GUESS (medium) (24-byte out-buffer, first byte forwarded)
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outBuf);  // src: GUESS (high)
    if (ok)
        return Script::GetIsUsedItemTypeConditionFunction(apRefObject, (unsigned char)outBuf[0], 0, (unsigned long long*)afReturnValue);
    return ok;  // src: GUESS (low)
}
