// name: ConfigureIBLF_Execute  // src: EXE (script command table entry 142094700 "ConfigureIBLF": its execute function)
// sub_14037ddc0: Console command handler for Image Based Lens Flares settings
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* console /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141b58020;

extern "C" int DAT_1420d7e10;
extern "C" float DAT_1420d7e14;
extern "C" float DAT_1420d7e18;
extern "C" float DAT_1420d7e1c;
extern "C" float DAT_1420d7e20;
extern "C" float DAT_143436364;
extern "C" float DAT_1420d7e24;
extern "C" float DAT_1420d7e28;
extern "C" float DAT_1420d7e2c;
extern "C" int DAT_1420d7e30;
extern "C" int DAT_1420d7e34;
extern "C" int DAT_1420d7e38;
extern "C" float DAT_1420d7e44;
extern "C" float DAT_143436368;
extern "C" float DAT_1420d7e3c;
extern "C" float DAT_1420d7e40;
extern "C" int DAT_14343636c;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14037ddc0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char val[512];  // src: GUESS (high) parsed parameter value
    char name[512];  // src: GUESS (high) parsed setting name

    memset(val, 0, sizeof(val));
    if (!self || !Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, name, val)) {
        return (unsigned int)(bool)(false);
    }

    if (!_stricmp(name, &str_Empty_19)) {
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "Available settings for Image Based Lens Flares: lensescount, flaresdispersal, lightsrangedownshift, lightsburn, "
            "channelsdistortionred, channelsdistortiongreen, channelsdistortionblue, halowidth, blurradius");
    } else if (!strcmp(name, "lensescount")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_int = atoi(val);
    } else if (!strcmp(name, "flaresdispersal")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float = atof(val);
    } else if (!strcmp(name, "lightsrangedownshift") || !strcmp(name, "lrange")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_2 = atof(val);
    } else if (!strcmp(name, "lightsburn")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_3 = atof(val);
    } else if (!strcmp(name, "channelsdistortionred")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_4 = atof(val);
    } else if (!strcmp(name, "channelsdistortiongreen")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_11 = atof(val);
    } else if (!strcmp(name, "channelsdistortionblue")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_5 = atof(val);
    } else if (!strcmp(name, "halofetch")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_6 = atof(val);
    } else if (!strcmp(name, "halowidthpow")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_7 = atof(val);
    } else if (!strcmp(name, "blurradiusX")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_int_2 = atoi(val);
    } else if (!strcmp(name, "blurradiusY")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_int_3 = atoi(val);
    } else if (!strcmp(name, "bloomradius")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_int_4 = atoi(val);
    } else if (!strcmp(name, "intensity")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_10 = atof(val);
    } else if (!strcmp(name, "bloomint")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_12 = atof(val);
    } else if (!strcmp(name, "anaint")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_8 = atof(val);
    } else if (!strcmp(name, "anaintfar")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_float_9 = atof(val);
    } else if (!strcmp(name, "latr") || !strcmp(name, "lateralrepeat")) {
        if (val[0] != str_Empty_19)
            g_ConfigureIBLF_Execute_int_5 = atoi(val);
    }

    return (unsigned int)(bool)(true);
}
