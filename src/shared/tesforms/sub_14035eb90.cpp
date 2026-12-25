// name: GetNoRumors_Execute  // src: EXE (script command table entry 142084e90 "GetNoRumors": its execute function)
// sub_14035eb90: calls sub_140338380, then if TLS flag +0x600 is set, logs "GetNoRumors" with *a7 (double)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// Opaque_140338380_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338380_param3;
// Opaque_140338380_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338380_param2;
extern "C" char GetNoRumors_Condition(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e790[];
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14035eb90(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* logArg /* src: GUESS (medium) */) {
    unsigned char flag = GetNoRumors_Condition(arg3, 0, 0, logArg);  // src: GUESS (medium)
    // per-thread block; byte at +0x600 is the debug-log enable flag
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock->unk600)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetNoRumorsF, *(double*)logArg);
    return (unsigned int)(unsigned char)(flag);
}
