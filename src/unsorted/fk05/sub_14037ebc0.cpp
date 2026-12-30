// name: ConfigureSAO_Execute  // src: EXE (script command table entry 1420949d0 "ConfigureSAO": its execute function)
// sub_14037ebc0: SAO (Scalable Ambient Obscurance) console command handler
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_14037ebc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037ebc0_p {
    unsigned char _pad_0[0x64];
    unsigned int debugDisplayTarget;  // 64  src: GUESS (low) (field of ImageSpaceManager)
};
static_assert(sizeof(Struct_14037ebc0_p) == 0x68, "Struct_14037ebc0_p layout");
}

#pragma intrinsic(strcmp, memset)

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_141b58020;
extern "C" char str_1418426c0[];

extern "C" void* DAT_1431dfb70;
extern "C" char* DAT_1433d40a0;

extern "C" float DAT_14343637c;
extern "C" float DAT_143436380;
extern "C" float DAT_143436384;
extern "C" float DAT_143436388;
extern "C" float DAT_14343638c;
extern "C" bool DAT_143436398;
extern "C" bool DAT_143436399;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14037ebc0(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* otherReference /* src: GUESS (medium) */, Script* script, ScriptLocals* scriptLocals, double* unusedArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    char valStr[512];
    char cmdStr[512];

    memset(valStr, 0, sizeof(valStr));

    if (!scriptparameter || !Script_ParseParameters((char*)scriptparameter, (char*)scriptfunctionScriptData, offset, reference, (long long)otherReference, script, (char*)scriptLocals, cmdStr, valStr)) {
        return (unsigned int)(bool)(false);
    }

    if (!_stricmp(cmdStr, &str_Empty_19)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Available settings for the SAO: intensity, bias, radius, downscaled");
        return (unsigned int)(bool)(true);
    }

    if (!strcmp(cmdStr, "intensity")) {
        if (valStr[0] != str_Empty_19)
            g_ConfigureSAO_Execute_float = atof(valStr);
    } else if (!strcmp(cmdStr, "bias")) {
        if (valStr[0] != str_Empty_19)
            g_ConfigureSAO_Execute_float_2 = atof(valStr);
    } else if (!strcmp(cmdStr, "radius")) {
        if (valStr[0] != str_Empty_19)
            g_ConfigureSAO_Execute_float_3 = atof(valStr);
    }

    if (!strcmp(cmdStr, "expfactor")) {
        if (valStr[0] != str_Empty_19)
            g_ConfigureSAO_Execute_float_4 = atof(valStr);
    }

    if (!strcmp(cmdStr, "valuedifffactor")) {
        if (valStr[0] != str_Empty_19)
            g_ConfigureSAO_Execute_float_5 = atof(valStr);
    } else if (!strcmp(cmdStr, "downscaled")) {
        bool b = !g_ConfigureSAO_Execute_flag;
        g_ConfigureSAO_Execute_flag = b;
        ConsoleLog_PrintLine(g_pConsoleLog, "SAO is now %s", b ? "downscaled" : "full resolution");

        Struct_14037ebc0_p* p = (Struct_14037ebc0_p*)ImageSpaceManager_pInstance;
        unsigned v = p->debugDisplayTarget;
        if (v - 0x2E <= 1) {
            p->debugDisplayTarget = (unsigned char)g_ConfigureSAO_Execute_flag + 0x2E;
        } else if (v - 0x3E <= 1) {
            p->debugDisplayTarget = (unsigned char)g_ConfigureSAO_Execute_flag + 0x3E;
        }
    } else if (!strcmp(cmdStr, "final")) {
        Struct_14037ebc0_p* p = (Struct_14037ebc0_p*)ImageSpaceManager_pInstance;
        if (p->debugDisplayTarget == -1)
            p->debugDisplayTarget = (unsigned char)g_ConfigureSAO_Execute_flag + 0x2E;
        else
            *(int*)&p->debugDisplayTarget = -1;
    } else if (!strcmp(cmdStr, "rawao")) {
        Struct_14037ebc0_p* p = (Struct_14037ebc0_p*)ImageSpaceManager_pInstance;
        if (p->debugDisplayTarget == -1)
            p->debugDisplayTarget = (unsigned char)g_ConfigureSAO_Execute_flag + 0x3E;
        else
            *(int*)&p->debugDisplayTarget = -1;
    } else if (!strcmp(cmdStr, str_normal)) {
        bool b = !g_ConfigureSAO_Execute_flag_2;
        g_ConfigureSAO_Execute_flag_2 = b;
        ConsoleLog_PrintLine(g_pConsoleLog, "SAO is using %s", b ? "normal maps" : "reconstructed normals");
    }

    return (unsigned int)(bool)(true);
}
