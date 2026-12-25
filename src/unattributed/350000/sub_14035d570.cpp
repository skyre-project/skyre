// name: SetCellOwnership_Execute  // src: EXE (script command table entry 142084260 "SetCellOwnership": its execute function)
// sub_14035d570: calls sub_140344ca0 with two out-slots; if it succeeds, defaults q from global+0x40, frees r via sub_1402be6d0, returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectCELL;
extern "C" void TESObjectCELL_SetCellOwnership(TESObjectCELL* self, TESForm* extraPtr);  // 1402be6d0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035d570(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extraArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long ownerRef = 0;  // src: GUESS (low)
    TESObjectCELL* pcell /* name src: FO4_PDB */ = 0;  // name was: heapPtr (GUESS low) [retyped heapPtr -> TESObjectCELL: GUESS (confidence: low), read off the code]
    // sub_140344ca0 = Script::ParseParameters
    char res = Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pcell, &ownerRef);
    if (res) {
        // default owner comes from the global when the callee left it empty
        if (!ownerRef)
            ownerRef = (long long)g_pPlayer->data.objectReference;
        // sub_1402be6d0 = TESForm::SetExtraDataAndMarkChanged (called here on the heap-allocated slot)
        if (pcell)
            TESObjectCELL_SetCellOwnership(pcell, (TESForm*)ownerRef);
        return 1;
    }
    return res;
}
