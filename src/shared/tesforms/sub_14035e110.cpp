// name: ResetInterior_Execute  // src: EXE (script command table entry 1420846c0 "ResetInterior": its execute function)
// sub_14035e110: wrapper around sub_140344ca0 that releases the out-object (v9) via sub_1402be610 on success.
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14035e110(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectCELL* pcell /* name src: FO4_PDB */ = 0;  // name was: outObj (GUESS medium) out-object released on success
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pcell);  // src: GUESS (medium)
    if (ok) {
        if (pcell)
            pcell->SetDetachTime(0xFFFFFFFF, 0);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
