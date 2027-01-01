// name: IsBeingRidden_Execute  // src: EXE (script command table entry 14208c9b0 "IsBeingRidden": its execute function)
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// Opaque_140338420_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338420_ctx2;
// Opaque_140338420_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338420_ctx;
// sub_14035ee50: calls sub_140338420, then logs "Is actor being ridden" when the TLS debug byte at +0x600 is set; returns the first call's result.
extern "C" char IsBeingRidden_Condition(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

// Sets the whole return value, not just its low byte, as the original does:
// its address is used as a function pointer, so a caller may test all of it.
extern "C" unsigned int sub_14035ee50(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* ridingValue /* src: GUESS (low) */) {
    unsigned char firstResult = IsBeingRidden_Condition(actor, 0, 0, ridingValue);  // src: GUESS (medium)
    if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Is actor being ridden >> %0.2f", *ridingValue);
    }
    return (unsigned int)(unsigned char)(firstResult);
}
