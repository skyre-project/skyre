// name: SetTargetFalloff_Execute  // src: EXE (script command table entry 142090a60 "SetTargetFalloff": its execute function)
// sub_1403728d0: null-ref check (TLS-gated warning) else forward to sub_140344ca0 with xmm-derived varargs.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840670[];
extern "C" char DAT_1420ceed0[];
extern "C" char DAT_141b5c730[];

extern "C" char sub_1403728d0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    if (apRefObject) {
        __m128 xorMask = _mm_xor_ps(_mm_loadu_ps((const float*)NiColorA_WHITE), *(__m128*)kMask_AllS_copy3);  // src: GUESS (low)
        char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals,  // src: GUESS (low)
                                         (char*)&xorMask, (char*)&xorMask + 4, (char*)&xorMask + 8, (char*)&xorMask + 12);  // src: GUESS (low)
        if (ok)
            return 1;
        return ok;  // src: GUESS (low)
    } else {
        // Null context: log a warning only when the TLS debug flag is set.
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, str_NoReferenceSelected);
        return 1;
    }
}
