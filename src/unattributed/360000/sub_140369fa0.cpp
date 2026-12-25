// name: GetActivationHeight_Execute  // src: EXE (script command table entry 14208bf10 "GetActivationHeight": its execute function)
// GetActivationHeight wrapper: validates a3 (type byte 0x3E), calls sub_14033eac0, logs *a7 if TLS debug flag set.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char Script_GetActivationHeightConditionFunction(Actor* a, void* b, void* c, double* d);  // 14033eac0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183f0f0[];

extern "C" char sub_140369fa0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* reserved1 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* reserved2 /* src: GUESS (low) */, Script* flags0 /* src: GUESS (low) */, ScriptLocals* flags1 /* src: GUESS (low) */, double* heightOut /* src: GUESS (medium) */) {
    if (!target)
        return 0;
    Actor* validTarget = 0;  // src: GUESS (medium)
    // only objects whose type byte is 0x3E are accepted
    if (target->formType == 0x3e)
        validTarget = (Actor*)target;
    if (!validTarget)
        return 0;
    // GetTypedObjectFloatValue (sub_14033eac0) fills heightOut
    char result = Script_GetActivationHeightConditionFunction((Actor*)target, 0, 0, heightOut);  // src: GUESS (medium)
    // TLS debug flag gates the height log
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetActivationHeightF, *heightOut);
    return result;
}
