// name: SetLODObjectDistance_Execute  // src: EXE (script command table entry 14208dcc0 "SetLODObjectDistance": its execute function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_140344ca0 to fetch LOD params; on success updates LOD globals and calls sub_1405160c0 / sub_14090f1b0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BGSTerrainManager.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "global_names.h"  // global names
struct BGSTerrainManager;
struct TESWorldSpace;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);  // 14030db20

extern "C" char* DAT_1432303b8;
extern "C" SceneGraph* DAT_143230740;
extern "C" char* DAT_1431dfb70;
extern "C" float DAT_1420b33f0;
extern "C" float DAT_1420b3420;
extern "C" float DAT_1420b3408;
extern "C" char str_1418408e0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14036ee80(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script, ScriptLocals* scriptLocals, double* a7, int* offsetOut /* src: GUESS (low) */) {
    unsigned levelZeroDist = 0;
    unsigned levelOneDist = 0;
    unsigned unusedDist = 0;
    unsigned maxDist = 0;
    char result;
    if (!self || (result = Script_ParseParameters((char*)self, (char*)scriptfunctionScriptData, (unsigned*)offsetOut, reference, (long long)secondRef, script, (long long)scriptLocals, (char*)&levelZeroDist, (char*)&levelOneDist, (char*)&unusedDist, (char*)&maxDist)) != 0) {
        if (TES_GetWorldSpace(g_tes)) {
            unsigned long long worldSpace = TES_GetWorldSpace(g_tes);
            BGSTerrainManager* inheritedField = TESWorldSpace_GetTerrainManager((TESWorldSpace*)worldSpace);
            if (inheritedField) {
                fBlockLevel0Distance_TerrainManager = *(float*)&levelZeroDist;
                fBlockMaximumDistance_TerrainManager = *(float*)&maxDist;
                fBlockLevel1Distance_TerrainManager = *(float*)&levelOneDist;
                int updateMode = 1;
                inheritedField->Update((float*)((char*)Main_spWorldRoot->camera + 0xa0), (unsigned int*)&updateMode);
                ConsoleLog_PrintLine(g_pConsoleLog, str_ChangedLODObjectDistance);
            }
        }
        return 1;
    }
    return result;
}
