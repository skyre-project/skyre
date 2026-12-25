// name: PlayImpactEffect_Execute  // src: EXE (script command table entry 14208be20 "PlayImpactEffect": its execute function)
// Plays an impact effect at a reference: extracts params, validates ref cell, invokes sub_140642820, logs failures.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
struct BGSImpactManager;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char BGSImpactManager_PlayImpactEffect_42820(void* a, TESObjectREFR* b, void* c, void* d, void* e, float f, bool g, bool h);  // 140642820
extern "C" void* DAT_1431dfb70;
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14207e540;
extern "C" float DAT_14207e544;
extern "C" float DAT_14207e548;
extern "C" float DAT_1418121cc;

namespace {
struct Vec3f {
    float x, y, z;
};
__forceinline bool TlsDbgFlag() {
    return *(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600) != 0;
}
}

extern "C" char sub_140369c70(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) unused placeholder */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) not read in body */, unsigned* arOffset /* name src: FO4_PDB */) {
    char pnodeString[128] /* name src: FO4_PDB */;  // name was: scratch (GUESS low) zeroed scratch passed to ParseParameters
    char outBuf[272];  // src: GUESS (low) output buffer from ParseParameters
    Vec3f origin;  // src: GUESS (medium) impact position
    unsigned flagB;  // src: GUESS (low) bool arg to effect call
    unsigned flagA;  // src: GUESS (low) bool arg to effect call
    float originY, originX, originZ, scale;  // src: GUESS (low) parsed params; scale is f78
    char played;  // src: GUESS (high) result of sub_140642820
    memset(pnodeString, 0, 0x80);
    originX = -g_PlayImpactEffect_Execute_float;
    originY = -g_PlayImpactEffect_Execute_float_2;
    originZ = -g_PlayImpactEffect_Execute_float_3;
    scale = kFloat_512;
    flagA = 0;
    flagB = 0;
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, arOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, outBuf, pnodeString, &originX, &originY, &originZ, &scale, &flagA, &flagB)) {
        if (TlsDbgFlag())
            ConsoleLog_PrintLine(g_pConsoleLog, "Failed to extract the parameters.");
        return 0;
    }
    if (!apRefObject || apRefObject->parentCell == nullptr || !apRefObject->parentCell->GetbhkWorld()) {
        if (TlsDbgFlag())
            ConsoleLog_PrintLine(g_pConsoleLog, "Unable to find the reference or the reference parent cell.");
        return 0;
    }
    origin.x = originX;
    origin.z = originZ;
    origin.y = originY;
    played = BGSImpactManager_PlayImpactEffect_42820(BGSImpactManager_pInstance, apRefObject, outBuf, pnodeString, &origin, scale, flagA != 0, flagB != 0);  // src: GUESS (low)
    if (!played) {
        if (TlsDbgFlag())
            ConsoleLog_PrintLine(g_pConsoleLog, "Unable to play the impact effect.");
    }
    return played;  // src: GUESS (low)
}
