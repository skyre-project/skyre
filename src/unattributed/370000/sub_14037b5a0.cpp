// name: StartPapyrusScriptProfile_Execute  // src: EXE (script command table entry 142092d10 "StartPapyrusScriptProfile": its execute function)
// sub_14037b5a0: Papyrus profiling request dispatch (fills 512-byte request buffer, forwards to profiler or logs disabled).
#include "types/Struct_1409c33f0.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct SkyrimVM;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* a);  // 1409e21c0
extern "C" int SkyrimScript_Profiler_RegisterScriptForProfile(void* a, const void* b);  // 1409c37c0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* DAT_1431dfb70;

namespace {
struct Pk {
    char* obj;
    ~Pk() { BSFixedString_Release(this); }
};
}

extern "C" char sub_14037b5a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* reserved7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned char pscriptName[512] /* name src: FO4_PDB */;  // name was: requestBuf (GUESS high) 512-byte request buffer, zeroed then filled
    char result;  // src: GUESS (medium)
    crt_memset(pscriptName, 0, 0x200);
    // sub_140344ca0 = Script::ParseParameters
    result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra0, apContainer, apScript, apScriptLocals, pscriptName);
    if (result) {
        // sub_140eb0f90 = detail::BSFixedString::ctor8; sub_1409c37c0 = ScriptManager::LookupOrCreateScript
        Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
        if (profiler) {
            Pk pk;
            BSFixedString_ctor_b0f90(&pk, (const char*)pscriptName);
            SkyrimScript_Profiler_RegisterScriptForProfile(profiler, &pk);
        } else {
            // sub_14090f1b0 = ConsoleLog::PrintLine
            ConsoleLog_PrintLine(g_pConsoleLog, "Papyrus profiling is disabled - profile request ignored");
        }
        return 1;
    }
    return result;
}
