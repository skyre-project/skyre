// name: SetCellPublicFlag_Execute  // src: EXE (script command table entry 142082500 "SetCellPublicFlag": its execute function)
// sub_140354ee0: forwards to sub_140344ca0 with a local out-pointer and counter; on success releases the out-object and returns 1.
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" void TESObjectCELL_SetPublic(TESObjectCELL* p, bool flag);  // 1402bf580

extern "C" char sub_140354ee0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    TESObjectCELL* /* src: FO4_PDB */ pCell /* name src: FO4_PDB */ = nullptr;  // name was: outObj (GUESS medium) (out-pointer passed as vararg)
    int count = 0;  // src: GUESS (medium) (out-counter passed as vararg)
    char result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, (char*)apScriptLocals, (long long)ctx, &pCell, &count);  // src: GUESS (medium) (return value of Script::ParseParameters)
    if (result) {
        if (pCell)
            TESObjectCELL_SetPublic(pCell, count > 0);
        return 1;
    }
    return result;
}
