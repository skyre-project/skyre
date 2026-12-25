// name: SetIgnoreFriendlyHits_Execute  // src: EXE (script command table entry 1420853e0 "SetIgnoreFriendlyHits": its execute function)
// sub_14035f370: forwards to sub_140344ca0; if out-slot was set, calls sub_1401e62f0 and vtable+0x50 on a3.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1401e62f0(TESForm* self, bool b);

extern "C" char sub_14035f370(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    uint32_t outValue = 0xFFFFFFFF;  // src: GUESS (medium) -- sentinel: callee sets it only when it wants a change
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outValue);
    if (result) {
        if (outValue != 0xFFFFFFFF) {
            sub_1401e62f0(apRefObject, outValue != 0);
            apRefObject->AddChange(1);
        }
        return 1;
    }
    return result;
}
