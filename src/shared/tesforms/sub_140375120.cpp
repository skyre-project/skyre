// name: SaveGame_Execute  // src: EXE (script command table entry 14208ebc0 "SaveGame": its execute function)
// sub_140375120: gather 4 packed flags via sub_140344ca0; if ok, save via sub_1406227f0 or log "device not selected".
#include "types/BGSSaveLoadManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct UISaveLoadManager;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool UISaveLoadManager_PerformSaveValidityChecks(UISaveLoadManager* p);  // 140990c40
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841060[];

extern "C" char sub_140375120(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* reserved /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char flagBuf[520];  // src: GUESS (medium) scratch buffer passed on to the save call
    int flag0 = 0;  // src: GUESS (low) packed flag, shifted highest
    int flag1 = 0;  // src: GUESS (low) packed flag
    int flag2 = 0;  // src: GUESS (low) packed flag
    int flag3 = 0;  // src: GUESS (low) packed flag, lowest bit
    // parse script params; the four flags and the buffer are filled by the callee
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, flagBuf, &flag3, &flag2, &flag1, &flag0);  // src: GUESS (low)
    if (ok) {
        if (UISaveLoadManager_PerformSaveValidityChecks(UISaveLoadManager_pInstance)) {
            unsigned packed = (unsigned)flag0 * 2u;  // src: GUESS (low) combined flag word
            packed |= (unsigned)flag1;
            packed += packed;
            packed |= (unsigned)flag2;
            packed += packed;
            packed |= (unsigned)flag3;
            pSaveLoadManager->Save_Impl(2, packed, flagBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, str_SaveProfileDeviceNotSelectedSignInSelect);  // log: device not selected
        }
        return 1;
    }
    return ok;
}
