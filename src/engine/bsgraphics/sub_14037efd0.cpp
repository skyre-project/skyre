// name: ConfigureIL_Execute  // src: EXE (script command table entry 142094a70 "ConfigureIL": its execute function)
// sub_14037efd0: console command handler for SAO / indirect lighting parameters
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdlib.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_141b58020;
extern "C" char str_1418426c0[];
extern "C" void* DAT_1431dfb70;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" float DAT_1434363b0;
extern "C" float DAT_1434363b4;
extern "C" float DAT_1434363b8;
extern "C" unsigned char DAT_1434363bc;
extern "C" unsigned char DAT_1434363bd;

#pragma intrinsic(strcmp)

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14037efd0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reserved3 /* src: GUESS (low) */, TESObjectREFR* reserved4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* reserved7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    (void)reserved7;
    char str1[512];  // src: GUESS (high) (setting name parsed from params)
    char str2[512];  // src: GUESS (high) (setting value parsed from params)

    memset(str2, 0, sizeof(str2));
    if (!self || !Script_ParseParameters((char*)self, (char*)data, off, reserved3, (long long)reserved4, script, (long long)ctx, str1, str2))
        return (unsigned int)(bool)(false);

    if (!_stricmp(str1, &str_Empty_19)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Available settings for the SAO: intensity, bias, radius, downscaled");
    } else if (!strcmp(str1, "intensity")) {
        if (str2[0] != str_Empty_19)
            g_ConfigureIL_Execute_float_3 = atof(str2);
    } else if (!strcmp(str1, "bias")) {
        if (str2[0] != str_Empty_19)
            g_ConfigureIL_Execute_float_2 = atof(str2);
    } else if (!strcmp(str1, "radius")) {
        if (str2[0] != str_Empty_19)
            g_ConfigureIL_Execute_float = atof(str2);
    } else if (!strcmp(str1, "downscaled")) {
        unsigned char toggled = (g_ConfigureIL_Execute_flag == 0);  // src: GUESS (medium) (flips the downscaled flag)
        g_ConfigureIL_Execute_flag = toggled;
        ConsoleLog_PrintLine(g_pConsoleLog, "Ind lighting is now %s", toggled ? "downscaled" : "full resolution");
    } else if (!strcmp(str1, "final")) {
        int mode = 0;  // src: GUESS (medium) (render mode value written to the renderer)
        if ((ImageSpaceManager_pInstance->debugDisplayTarget) == 0)
            mode = (int)g_ConfigureIL_Execute_flag + 0x44;
        ImageSpaceManager_pInstance->debugDisplayTarget = mode;
    } else if (!strcmp(str1, "rawind")) {
        int mode = 0;  // src: GUESS (medium) (render mode value written to the renderer)
        if ((ImageSpaceManager_pInstance->debugDisplayTarget) == 0)
            mode = (int)g_ConfigureIL_Execute_flag + 0x46;
        ImageSpaceManager_pInstance->debugDisplayTarget = mode;
    } else {
        size_t i = 0;  // src: GUESS (medium) (index into the name compared against the literal)
        while (str1[i] == str_normal[i]) {
            ++i;
            if (i == 7) {
                unsigned char toggled = (g_ConfigureIL_Execute_flag_2 == 0);  // src: GUESS (medium) (flips the normals mode)
                g_ConfigureIL_Execute_flag_2 = toggled;
                ConsoleLog_PrintLine(g_pConsoleLog, "Ind lighting is using %s", toggled ? "normal maps" : "reconstructed normals");
                break;
            }
        }
    }
    return (unsigned int)(bool)(true);
}
