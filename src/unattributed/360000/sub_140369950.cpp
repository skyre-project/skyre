// name: IsLastHostileActor_Execute  // src: EXE (script command table entry 14208bd30 "IsLastHostileActor": its execute function)
// sub_140369950: call sub_14033e840, then conditionally log IsLastHostileActor via TLS flag +0x600; returns saved byte.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned char IsLastHostileActor_Condition(void* a, int b, int c, void* d);  // 14033e840
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140369950(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* logValue /* src: GUESS (medium) */) {
    unsigned char result = IsLastHostileActor_Condition(ref, 0, 0, logValue);  // src: GUESS (medium)
    // TLS flag +0x600 gates the debug log
    if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
        ConsoleLog_PrintLine(g_pConsoleLog, "IsLastHostileActor >> %0.2f", *logValue);
    }
    return (unsigned int)(unsigned char)(result);
}
