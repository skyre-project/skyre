// name: ConfigureDDOF_Execute  // src: EXE (script command table entry 142093d00 "ConfigureDDOF": its execute function)
// sub_14037d0e0: DDOF (Dynamic Depth of Field) console command handler
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) double atof(const char*);

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_141b58020[];  // empty-string constant: value tokens are checked against its first char
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_1434364cc;
extern "C" float DAT_1434364d0;
extern "C" float DAT_1434364d4;
extern "C" float DAT_1434364d8;
extern "C" float DAT_1434364dc;
extern "C" float DAT_1434364e0;
extern "C" bool DAT_14343639a;
extern "C" float DAT_143436390;
extern "C" float DAT_143436394;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14037d0e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char settingName[512];  // src: GUESS (high) (first parsed token, compared against command names)
    char settingValue[512];  // src: GUESS (high) (second parsed token, empty means query)

    memset(settingValue, 0, sizeof(settingValue));
    // sub_140344ca0 is Script::ParseParameters
    if (!self || !Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, settingName, settingValue)) {
        return (unsigned int)(bool)(false);
    }

    if (!_stricmp(settingName, str_Empty_19)) {
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "Available settings for the DDOF: near, far, nearrange, farrange, nearblur, farblur, tcenter, centerweight");
        return (unsigned int)(bool)(true);
    }

    if (!strcmp(settingName, "near")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_8 = atof(settingValue);
        }
    }
    if (!strcmp(settingName, "far")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_9 = atof(settingValue);
        }
    }
    if (!strcmp(settingName, "nearrange")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_10 = atof(settingValue);
        }
    }
    if (!strcmp(settingName, "farrange")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_11 = atof(settingValue);
        }
    } else if (!strcmp(settingName, "nearblur")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_12 = atof(settingValue);
        }
    } else if (!strcmp(settingName, "farblur")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ImageSpaceEffectDepthOfField_float_13 = atof(settingValue);
        }
    } else if (!strcmp(settingName, "tcenter")) {
        // toggle only when no value was given
        if (settingValue[0] == str_Empty_19[0]) {
            g_ConfigureDDOF_Execute_flag = !g_ConfigureDDOF_Execute_flag;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                " Dynamic Depth of field center weight %s",
                g_ConfigureDDOF_Execute_flag ? "ON" : "OFF");
        }
    } else if (!strcmp(settingName, "centerweight")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ConfigureDDOF_Execute_float = atof(settingValue);
        }
    } else if (!strcmp(settingName, "maxdepth")) {
        if (settingValue[0] != str_Empty_19[0]) {
            g_ConfigureDDOF_Execute_float_2 = atof(settingValue);
        }
    }

    return (unsigned int)(bool)(true);
}
