// name: SetTriLinearThreshold_Execute  // src: EXE (script command table entry 142090290 "SetTriLinearThreshold": its execute function)
// sub_1403729f0: script command stub logging "This function not supported"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" unsigned int _tls_index;
extern "C" char str_1418406b0[];

extern "C" bool sub_1403729f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float value = 0.0f;  // src: GUESS (high) (filled by ParseParameters)
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &value))
        return false;

    // clamp the parsed value to the 0..3 range
    unsigned int level = value;  // src: GUESS (medium) (parsed numeric argument)
    if (level > 3)
        level = 3;

    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (thread-local block)
    // byte at TLS+0x600 is a debug flag that gates the log message
    if ((char)tlsData->systemOutput != 0)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ThisFunctionNotSupported, level);

    return true;
}
