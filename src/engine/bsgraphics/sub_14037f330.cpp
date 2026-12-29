// name: ConfigureTAA_Execute  // src: EXE (script command table entry 142094b60 "ConfigureTAA": its execute function)
// sub_14037f330: console command handler for TAA settings (sharp, lf, hf, ps, po)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" __declspec(dllimport) double atof(const char* str);

extern "C" char DAT_141b58020;
extern "C" float DAT_1420d8c0c;
extern "C" float DAT_1420d8c10;
extern "C" float DAT_1420d8c14;
extern "C" float DAT_1420d8c18;
extern "C" float DAT_1420d8c1c;
extern "C" void* DAT_1431dfb70;

#pragma intrinsic(strcmp)

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14037f330(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char valBuf[512];  // src: GUESS (high) (value string parsed after the command name)
    char cmdBuf[512];  // src: GUESS (high) (command name compared against sharp/lf/hf/ps/po)

    // Clear the value buffer so an absent value compares as empty.
    memset(valBuf, 0, sizeof(valBuf));
    if (!self || !Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, cmdBuf, valBuf))
        return (unsigned int)(bool)(false);

    if (strcmp(cmdBuf, "sharp") == 0) {
        if (valBuf[0] != str_Empty_19) {
            g_ConfigureTAA_Execute_float = atof(valBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Current sharpness value is %f", (double)g_ConfigureTAA_Execute_float);
        }
    } else if (strcmp(cmdBuf, "lf") == 0) {
        if (valBuf[0] != str_Empty_19) {
            g_ConfigureTAA_Execute_float_2 = atof(valBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Current low frequency value is %f", (double)g_ConfigureTAA_Execute_float_2);
        }
    } else if (strcmp(cmdBuf, "hf") == 0) {
        if (valBuf[0] != str_Empty_19) {
            g_ConfigureTAA_Execute_float_3 = atof(valBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Current high frequency value is %f", (double)g_ConfigureTAA_Execute_float_3);
        }
    } else if (strcmp(cmdBuf, "ps") == 0) {
        if (valBuf[0] != str_Empty_19) {
            g_ConfigureTAA_Execute_float_4 = atof(valBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Current post sharpen value is %f", (double)g_ConfigureTAA_Execute_float_4);
        }
    } else if (strcmp(cmdBuf, "po") == 0) {
        if (valBuf[0] != str_Empty_19) {
            g_ConfigureTAA_Execute_float_5 = atof(valBuf);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Current post overlay value is %f", (double)g_ConfigureTAA_Execute_float_5);
        }
    } else {
        // Unknown or empty command: list every setting with its current value.
        ConsoleLog_PrintLine(g_pConsoleLog, "Available settings for TAA:");
        ConsoleLog_PrintLine(g_pConsoleLog, "Sharpness (sharp) - current value is %f", (double)g_ConfigureTAA_Execute_float);
        ConsoleLog_PrintLine(g_pConsoleLog, "Low frequency (lf) - current value is %f", (double)g_ConfigureTAA_Execute_float_2);
        ConsoleLog_PrintLine(g_pConsoleLog, "High frequency (hf) - current value is %f", (double)g_ConfigureTAA_Execute_float_3);
        ConsoleLog_PrintLine(g_pConsoleLog, "Post sharpen (ps) - current value is %f", (double)g_ConfigureTAA_Execute_float_4);
        ConsoleLog_PrintLine(g_pConsoleLog, "Post overlay (po) - current value is %f", (double)g_ConfigureTAA_Execute_float_5);
    }

    return (unsigned int)(bool)(true);
}
