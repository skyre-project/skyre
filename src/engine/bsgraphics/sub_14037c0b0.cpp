// name: FunctionSetVolumetricLightingParameters_Execute  // src: EXE (script command table entry 142093760 "FunctionSetVolumetricLightingParameters": its execute function)
// sub_14037c0b0: console command handler for volumetric lighting parameters
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" __int64 sub_141530d90(char* self, int idx);
extern "C" __int64 sub_141530e60(void* self, int mode);
extern "C" __int64 sub_141530ed0(char* self, float v);

extern "C" void* DAT_1431dfb70;
extern "C" float DAT_1420d6ef8;
extern "C" float DAT_1420d6efc;
extern "C" float DAT_1420d6f00;
extern "C" float DAT_1420d6f04;
extern "C" float DAT_1420d6f08;
extern "C" float DAT_1420d6f0c;
extern "C" float DAT_1420d6f10;
extern "C" float DAT_1420d6f14;
extern "C" float DAT_1420d6f18;
extern "C" float DAT_1420d6f1c;
extern "C" float DAT_1420d6f20;
extern "C" float DAT_1420d6f24;
extern "C" float DAT_1420d6f28;
extern "C" float DAT_1420d6f2c;
extern "C" float DAT_1420d6f30;
extern "C" float DAT_1420d6f34;
extern "C" float DAT_1420d6f38;
extern "C" float DAT_1420d6f3c;
extern "C" float DAT_1420d6f40;
extern "C" float DAT_1420d6f44;
extern "C" float DAT_1420d6f48;
extern "C" float DAT_1420d6f4c;
extern "C" float DAT_1420d6f50;
extern "C" float DAT_1420d6f54;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d7218;
extern "C" char* DAT_143435f78[];
extern "C" char* DAT_143435f90[];
extern "C" bool DAT_143435f45;
extern "C" bool DAT_1434364c9;
extern "C" bool DAT_143435f44;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14037c0b0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char str[0x200];
    float val0;  // src: GUESS (medium)
    float val1;  // src: GUESS (medium)
    float val2;  // src: GUESS (medium)

    // parse the command arguments; the tokens land in str and val0..val2
    memset(str, 0, 0x200);
    val0 = 0.0f;
    val1 = 0.0f;
    val2 = 0.0f;

    if (!Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, str, &val0, &val1, &val2))
        return false;

    if (str[0]) {
        if (!_strnicmp("intensity", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_13;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(g_pConsoleLog, "Set volumetric lighting intensity to %f", (double)val0);
            *(float*)BSGraphics_GetVolumetricLightingDefaults() = val0;
        } else if (!_strnicmp("quality", str, 4)) {
            unsigned int q = (unsigned int)(long long)val0;  // src: GUESS (medium)
            if (q < 3) {
                sub_141530d90((char*)BSGraphics_GetVolumetricLightingDefaults(), q);
                int width = BSGraphics_GetVolumetricLightingDefaults()[12];
                int height = BSGraphics_GetVolumetricLightingDefaults()[13];
                int depth = BSGraphics_GetVolumetricLightingDefaults()[14];
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Set volumetric lighting texture quality to %s (%dx%dx%d)",
                    g_strlow[q],
                    width,
                    height,
                    depth);
            } else {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Volumetric lighting texture quality should range from 0 to %d",
                    2);
            }
        } else if (!_strnicmp("weather", str, 4)) {
            bool b = (val0 != 0.0f);  // src: GUESS (high)
            g_FunctionSetVolumetricLightingParameters_Execute_flag = b;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Volumetric lighting weather update is %s",
                b ? "ON" : "OFF");
        } else if (!_strnicmp("color", str, 4)) {
            float max0 = g_FunctionSetVolumetricLightingParameters_Execute_float_15;
            float min0 = g_FunctionSetVolumetricLightingParameters_Execute_float_3;
            if (val0 > max0)
                val0 = max0;
            else if (val0 < min0)
                val0 = min0;

            float max1 = g_FunctionSetVolumetricLightingParameters_Execute_float_16;
            float min1 = g_FunctionSetVolumetricLightingParameters_Execute_float_4;
            if (val1 > max1)
                val1 = max1;
            else if (val1 < min1)
                val1 = min1;

            float max2 = g_FunctionSetVolumetricLightingParameters_Execute_float_17;
            float min2 = g_FunctionSetVolumetricLightingParameters_Execute_float_5;
            if (val2 > max2)
                val2 = max2;
            else if (val2 < min2)
                val2 = min2;

            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting custom color to %f, %f, %f",
                (double)val0,
                (double)val1,
                (double)val2);
            float* colorPtr = (float*)BSGraphics_GetVolumetricLightingDefaults();  // src: GUESS (medium)
            colorPtr[3] = val1;
            colorPtr[4] = val2;
            colorPtr[2] = val0;
        } else if (!_strnicmp("cc", str, 2)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_14;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_2;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting custom color contribution to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[1] = val0;
        } else if (!_strnicmp("function", str, 4)) {
            unsigned int f = (unsigned int)(long long)val0;  // src: GUESS (medium)
            if (f < 2) {
                sub_141530e60(BSGraphics_GetVolumetricLightingDefaults(), f);
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Set volumetric lighting sampling function to %s",
                    g_strpower[f]);
            } else {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Volumetric lighting sampling function should range from 0 to %d",
                    1);
            }
        } else if (!_strnicmp("range", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_24;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_12;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting sampling function range to %f",
                (double)val0);
            sub_141530ed0((char*)BSGraphics_GetVolumetricLightingDefaults(), val0);
        } else if (!_strnicmp("density", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_18;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_6;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting density contribution to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[5] = val0;
        } else if (!_strnicmp("size", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_19;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_7;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting density size to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[6] = val0;
        } else if (!_strnicmp("wind", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_20;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_8;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting density wind speed to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[7] = val0;
        } else if (!_strnicmp("falling", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_21;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_9;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting density falling speed to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[8] = val0;
        } else if (!_strnicmp("phase", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_22;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_10;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting phase function contribution to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[9] = val0;
        } else if (!_strnicmp("scattering", str, 4)) {
            float maxv = g_FunctionSetVolumetricLightingParameters_Execute_float_23;
            float minv = g_FunctionSetVolumetricLightingParameters_Execute_float_11;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < minv)
                val0 = minv;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting phase function scattering to %f",
                (double)val0);
            ((float*)BSGraphics_GetVolumetricLightingDefaults())[10] = val0;
        } else if (!_strnicmp("temporal", str, 4)) {
            float maxv = kFloat_1_copy10;
            if (val0 > maxv)
                val0 = maxv;
            else if (val0 < 0.0f)
                val0 = 0.0f;
            ConsoleLog_PrintLine(
                g_pConsoleLog,
                "Set volumetric lighting temporal accumulation factor to %f",
                (double)val0);
            fVolumetricLightingTemporalAccumulationFactor_Display = val0;
        } else if (!_strnicmp("prototype", str, 4)) {
            int protoId = (int)(long long)val0;  // src: GUESS (medium)
            if (protoId == 1) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Enabled volumetric lighting prototype %d : Screen Raymarching based on Killzone technique.",
                    1);
            } else if (protoId == 2) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Enabled volumetric lighting prototype %d : Texture 3D Accumulation based on AC4/Frosbite technique.",
                    2);
            } else {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "Please enter a value between 0 (disable) and %d.",
                    2);
            }
            g_FunctionToggleVolumetricLighting_Execute_7bf90_flag_2 = (protoId == 1);
            bool is2 = (protoId == 2);  // src: GUESS (medium)
            g_FunctionToggleVolumetricLighting_Execute_7bf90_flag = is2;
            *(bool*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting) + 8) = is2;
        }
    }
    return true;
}
