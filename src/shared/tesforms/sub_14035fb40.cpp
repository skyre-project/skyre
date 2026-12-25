// name: SetSceneIsComplex_Execute  // src: EXE (script command table entry 1420857a0 "SetSceneIsComplex": its execute function)
// sub_14035fb40: calls sub_140344ca0; on success, updates SceneComplex counter and logs if TLS flag at +0x600 is set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned DAT_14369a278;
extern "C" long DAT_14323042c;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e8c8[];

extern "C" char sub_14035fb40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    int parseOut[6];  // src: GUESS (medium) (values written by the parser, [0] is the success sign)
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parseOut);  // src: GUESS (medium)
    if (parsed) {
        // TLS slot DAT_14369a278 selects this thread's block; +0x600 is a per-thread logging flag.
        if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
            if (parseOut[0])
                _InterlockedIncrement(&Main_iSceneIsComplex);
            else
                _InterlockedDecrement(&Main_iSceneIsComplex);
            ConsoleLog_PrintLine(g_pConsoleLog, str_SceneComplexCountI, Main_iSceneIsComplex);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
