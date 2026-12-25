// name: IsActorsAIOff_Execute  // src: EXE (script command table entry 142084940 "IsActorsAIOff": its execute function)
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14035e5f0: Actor processing-flag getter; stores 0.0/1.0 to *a7 and logs state when debug TLS byte is set.
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14035e5f0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    // Cast the object to the processing-flag holder; bail out if it is not one.
    Actor* target = (Actor*)RTDynamicCast_a97da(obj, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
    if (target) {
        // Bit 1 of the flags word at +0xE8 inverts the reported value.
        double flagValue = ((target->boolBits & 2) != 0) ? 0.0 : 1.0;  // src: GUESS (high)
        *outValue = flagValue;
        // Debug log is gated by a per-thread TLS flag byte at +0x600.
        if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600)) {
            const char* stateText = "Off";  // src: GUESS (high)
            ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            if ((target->boolBits & 2) != 0)
                stateText = "On";
            const char* name = ((const char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)target);  // src: GUESS (medium)
            ConsoleLog_PrintLine(logSink, "%s processing is  %s", (void*)name, (void*)stateText);
        }
    }
    return 1;
}
