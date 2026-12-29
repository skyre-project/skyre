// name: LoadGame_Execute  // src: EXE (script command table entry 14208ec10 "LoadGame": its execute function)
// sub_140375220: parse-and-save dispatcher; on success saves profile via device or reports no device selected.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
struct UISaveLoadManager;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool UISaveLoadManager_PerformSaveValidityChecks(UISaveLoadManager* a);  // 140990c40
extern "C" void Main_DoBeforeNewOrLoad(void);  // 14065c000
extern "C" void BGSSaveLoadManager_Load_Impl(void* a, void* b, int c, unsigned d, char e);  // 140622f30

extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" void* DAT_1431dfb70;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" char DAT_143230521;
extern "C" char DAT_141841060[];

extern "C" char sub_140375220(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // four 1-bit flags, packed into r9 below (flag0 = lowest bit)
    unsigned flag0 = 0, flag1 = 0, flag2 = 0, flag3 = 0;  // src: GUESS (medium)
    char saveBuf[520];  // src: GUESS (medium) (filled by parser, passed to save)
    // sub_140344ca0 = Script::ParseParameters
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, saveBuf, &flag0, &flag1, &flag2, &flag3);  // src: GUESS (low)
    if (parsed) {
        if (UISaveLoadManager_PerformSaveValidityChecks(UISaveLoadManager_pInstance)) {
            Main_bGameSystemsShouldUpdate = 1;
            // sub_14065c000 = FinalizeGameLoadState
            Main_DoBeforeNewOrLoad();
            unsigned packedFlags = ((flag3 * 2 | flag2) * 2 | flag1) * 2 | flag0;  // src: GUESS (medium)
            // sub_140622f30 = BGSSaveLoadManager::Load_Impl
            BGSSaveLoadManager_Load_Impl(pSaveLoadManager, saveBuf, -1, packedFlags, 1);
        } else {
            // sub_14090f1b0 = ConsoleLog::PrintLine; no device selected
            ConsoleLog_PrintLine(g_pConsoleLog, str_SaveProfileDeviceNotSelectedSignInSelect);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
