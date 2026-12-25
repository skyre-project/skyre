// name: IsFurnitureEntryType_Execute  // src: EXE (script command table entry 14208aa70 "IsFurnitureEntryType": its execute function)
// sub_14036bbb0: forwards to sub_140344ca0; on success calls sub_14033b110 with the out-value v10[0].
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
// Opaque_14033b110_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b110_unused3;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsFurnitureEntryType_Condition(TESObjectREFR* a, int b, Opaque_14033b110_unused3* c, unsigned long long* d);

extern "C" char sub_14036bbb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    int outBuf[6];  // src: GUESS (medium) out-values filled by the parser
    outBuf[0] = 0;
    // Script::ParseParameters fills outBuf and advances offset
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outBuf);  // src: GUESS (medium)
    if (ok)
        // IsFurnitureEntryType on the first parsed value
        return IsFurnitureEntryType_Condition(apRefObject, outBuf[0], 0, (unsigned long long*)afReturnValue);
    return ok;  // src: GUESS (low)
}
