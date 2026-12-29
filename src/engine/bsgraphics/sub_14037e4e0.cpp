// name: ConfigureR_Execute  // src: EXE (script command table entry 142094980 "ConfigureR": its execute function)
// sub_14037e4e0: SSR console command handler
#include "types/Struct_1407f7ce0.h"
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

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e038c[];
extern "C" void* DAT_1431dfb70;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)

extern "C" float DAT_1420d86c8;
extern "C" float DAT_1420d8e70;
extern "C" float DAT_1420d8e88;
extern "C" float DAT_1420d86e0;
extern "C" float DAT_1420d86f8;
extern "C" float DAT_1420d8710;
extern "C" float DAT_1420d8728;
extern "C" float DAT_1420d8770;
extern "C" bool DAT_143436378;
extern "C" float DAT_1420d8d48;
extern "C" bool DAT_1420d8740;
extern "C" float DAT_1420d8758;
extern "C" bool DAT_1420d8788;

extern "C" bool sub_14037e4e0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script, ScriptLocals* ctx, double* a7, unsigned* off) {
    char cmd[512];  // src: GUESS (high) subcommand name parsed into first output
    char cmdArg[512];  // src: GUESS (high) subcommand argument text

    memset(cmd, 0, sizeof(cmd));
    memset(cmdArg, 0, sizeof(cmdArg));

    if (self && Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, cmd, cmdArg)) {
        if (!_stricmp(cmd, str_Empty_19)) {
            ConsoleLog_PrintLine(g_pConsoleLog, "R intensity | spstart | spspan | mvscale ");
        } else {
            Struct_1407f7ce0* ssrState = (Struct_1407f7ce0*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing);  // src: GUESS (medium) SSR state block
            if (!strcmp(cmd, "intensity")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fReflectionsIntensityScale_Display = val;
                } else {
                    val = fReflectionsIntensityScale_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " intensity scale is : %f", (double)val);
            } else if (!strcmp(cmd, "wintensity")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fWaterSSRIntensity_Display = val;
                } else {
                    val = fWaterSSRIntensity_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " water reflection intensity scale is : %f", (double)val);
            } else if (!strcmp(cmd, "wblur")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fWaterSSRBlurAmount_Display = val;
                } else {
                    val = fWaterSSRBlurAmount_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " water blur amount is : %f", (double)val);
            } else if (!strcmp(cmd, "spstart")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fSpecMaskBegin_Display = val;
                } else {
                    val = fSpecMaskBegin_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " Spec power threshold is : %f", (double)val);
            } else if (!strcmp(cmd, "spspan")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fSpecMaskSpan_Display = val;
                } else {
                    val = fSpecMaskSpan_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " Spec smoothstep span is : %f", (double)val);
            } else if (!strcmp(cmd, "radius")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fReflectionMarchingRadius_Display = val;
                } else {
                    val = fReflectionMarchingRadius_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " radius is : %f", (double)val);
            } else if (!strcmp(cmd, "thickness")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fReflectionRayThickness_Display = val;
                } else {
                    val = fReflectionRayThickness_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " Ray thickness is : %f", (double)val);
            } else if (!strcmp(cmd, "cscale")) {
                float val;
                if (cmdArg[0] != str_Empty_19[0]) {
                    val = atof(cmdArg);
                    fClampScale_Display = val;
                } else {
                    val = fClampScale_Display;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, " clamp scale is : %f", (double)val);
            } else if (!strcmp(cmd, "tb")) {
                g_ConfigureR_Execute_flag = !g_ConfigureR_Execute_flag;
                ConsoleLog_PrintLine(g_pConsoleLog, " Blur is %s", g_ConfigureR_Execute_flag ? "enabled" : "disabled");
            } else if (!strcmp(cmd, "mvscale")) {
                float val = atof(cmdArg);
                fReflectionsMotionVectorScale_Display = val;
                ConsoleLog_PrintLine(g_pConsoleLog, " Motion vector scale is : %f", (double)val);
            } else if (!strcmp(cmd, "tproj")) {
                bProjectileOnReflection_Display = !bProjectileOnReflection_Display;
                ConsoleLog_PrintLine(g_pConsoleLog, " Projectile reflection is %s", bProjectileOnReflection_Display ? "enabled" : "disabled");
            } else if (!strcmp(cmd, "tsync")) {
                bool cur = ssrState->unk30;
                ssrState->unk30 = !cur;
                ConsoleLog_PrintLine(g_pConsoleLog, " Sync reflection is %s", !cur ? "enabled" : "disabled");
            } else if (!strcmp(cmd, "aw")) {
                float val = atof(cmdArg);
                fAlphaWeight_Display = val;
                ConsoleLog_PrintLine(g_pConsoleLog, " Alpha weight  is : %f", (double)val);
            } else if (!strcmp(cmd, "tdsn")) {
                bDownSampleNormalSSR_Display = !bDownSampleNormalSSR_Display;
                ConsoleLog_PrintLine(g_pConsoleLog, " Normal target downsampling for ssr %s", bDownSampleNormalSSR_Display ? (const char*)str_on : "off");
            }
        }
    }
    return true;
}
