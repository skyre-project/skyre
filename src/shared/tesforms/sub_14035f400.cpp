// name: IsPlayersLastRiddenMount_Execute  // src: EXE (script command table entry 142085480 "IsPlayersLastRiddenMount": its execute function)
// sub_14035f400: calls sub_140338570(a3,0,0,a7); if TLS flag +0x600 set, logs "Actor players last ridden horse" with *a7; returns the first result.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// Opaque_140338570_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338570_arg3;
// Opaque_140338570_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338570_arg2;
extern "C" char IsPlayersLastRiddenMount_Condition(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e7e8[];
extern "C" unsigned DAT_14369a278;

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag

// Sets the whole return value, not just its low byte, as the original does:
// its address is used as a function pointer, so a caller may test all of it.
extern "C" unsigned int sub_14035f400(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* lastRiddenHorse /* src: GUESS (low) */) {
    unsigned char firstResult = IsPlayersLastRiddenMount_Condition(ref, 0, 0, lastRiddenHorse);  // src: GUESS (medium)
    // per-thread storage block; the flag at +0x600 gates the debug log
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ActorPlayersLastRiddenHorseF, *lastRiddenHorse);
    return (unsigned int)(unsigned char)(firstResult);
}
