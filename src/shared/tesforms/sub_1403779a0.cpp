// name: SetTreeMipmapBias_Execute  // src: EXE (script command table entry 142090060 "SetTreeMipmapBias": its execute function)
// sub_1403779a0: script command updating and printing Local/LOD tree float globals
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" float DAT_1433d3d80;
extern "C" float DAT_1433d3d84;
extern "C" char DAT_141b58020[];
extern "C" char str_141840f98[];
extern "C" char str_141840fd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct BSString {
    char* data;
    unsigned int lenCap;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

}  // namespace

extern "C" bool sub_1403779a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extraA3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedD /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float vLod = BSShaderManager_fLODTreeMipMapLODBias;  // src: GUESS (high) LOD global, saved before parsing
    float vLocal = BSShaderManager_fLocalTreeMipMapLODBias;  // src: GUESS (high) Local global, saved before parsing
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, extraA3, (long long)apContainer, apScript, (char*)apScriptLocals, &vLocal, &vLod))
        return false;

    BSString str;  // src: GUESS (medium) formatted text buffer
    FormatString_27190(&str, str_OldValuesLocalTreesFLODTreesF, (double)BSShaderManager_fLocalTreeMipMapLODBias, (double)BSShaderManager_fLODTreeMipMapLODBias);
    ConsoleLog_PrintLine(g_pConsoleLog, (void*)str.c_str());

    // restore the pre-parse globals so the second print shows the original values
    BSShaderManager_fLODTreeMipMapLODBias = vLod;
    BSShaderManager_fLocalTreeMipMapLODBias = vLocal;

    FormatString_27190(&str, str_NewValuesLocalTreesFLODTreesF, (double)vLocal, (double)vLod);
    ConsoleLog_PrintLine(g_pConsoleLog, (void*)str.c_str());

    return true;
}
