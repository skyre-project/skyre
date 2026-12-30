// name: ShouldAttackKill_Execute  // src: EXE (script command table entry 14208be70 "ShouldAttackKill": its execute function)
// sub_1403699c0: script command handler for ShouldAttackKill
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_ShouldAttackKillConditionFunction(TESForm* a1, char* a2, void* a3, unsigned long long* a4);  // 14033e920
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183efe8[];

extern "C" char sub_1403699c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */, unsigned* arOffset /* name src: FO4_PDB */) {
    Actor* target = nullptr;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, &target))
        return 0;

    char res = Script_ShouldAttackKillConditionFunction(apRefObject, (char*)target, nullptr, (unsigned long long*)arReturnValue);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (tls->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_ShouldAttackKillF, *(double*)arReturnValue);
    }
    return res;
}
