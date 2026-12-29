// name: DynamicResolution_Execute  // src: EXE (script command table entry 142095a10 "DynamicResolution": its execute function)
// sub_140380ee0: console command handler for dynamic resolution (width/height/toggle/test)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" __declspec(dllimport) double atof(const char*);

extern "C" char DAT_141b58020;
extern "C" char DAT_1417e038c[];
extern "C" unsigned char DAT_1420b5878;
extern "C" void* DAT_1431dfb70;
extern "C" uint32_t DAT_1433363c4;
extern "C" uint32_t DAT_1433363c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" float DAT_1433364bc;
extern "C" float DAT_1433364c0;
extern "C" int DAT_1433364c8;
extern "C" unsigned char DAT_1433364ce;

extern "C" bool sub_140380ee0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char str1[512];  // src: GUESS (medium) (subcommand name)
    char str2[512];  // src: GUESS (medium) (subcommand value)

    str2[0] = 0;
    str1[0] = 0;

    // parse the command's arguments into str1 (subcommand) and str2 (value)
    if (self) {
        if (!Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)container, script, (long long)ctx, str1, str2))
            return false;
    }

    if (str1[0] == str_Empty_19) {
        float w_prev;  // src: GUESS (medium)
        float h_prev;  // src: GUESS (medium)
        float h_cur;  // src: GUESS (medium)
        float w_cur;  // src: GUESS (medium)
        if (g_DynamicResolution_Execute_int) {
            w_prev = 1.0f;
            h_prev = 1.0f;
            h_cur = 1.0f;
            w_cur = 1.0f;
        } else {
            h_prev = g_DynamicResolution_Execute_float_4;
            w_prev = g_DynamicResolution_Execute_float_3;
            h_cur = g_DynamicResolution_Execute_float_2;
            w_cur = g_DynamicResolution_Execute_float;
        }
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "Dynamic resolution is width: %.2f, height: %.2f .\n Previous values were width : %.2f, width : %.2f .\n",
            (double)w_cur,
            (double)h_cur,
            (double)w_prev,
            (double)h_prev);
        return true;
    }

    if (!_strnicmp(str1, "w", 1) || !_strnicmp(str1, "width", 5)) {
        float val = atof(str2);  // src: GUESS (medium) (parsed scale value)
        uint32_t dim = g_BSGraphics_Renderer_Init_07b70_int_33;  // src: GUESS (medium) (back buffer width)
        g_DynamicResolution_Execute_float_3 = g_DynamicResolution_Execute_float;
        float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(val), _mm_set_ss(0.1f)), _mm_set_ss(1.0f)));  // src: GUESS (medium) (value clamped to [0.1, 1])
        g_DynamicResolution_Execute_flag = fabsf(val - 1.0f) > 0.0001f;
        float q = dim >> 2;  // src: GUESS (low) (quantisation step)
        float res = (float)(uint32_t)(clamped * q) / q;  // src: GUESS (medium) (quantised scale)
        g_DynamicResolution_Execute_float = res;
        float out = g_DynamicResolution_Execute_int ? 1.0f : res;  // src: GUESS (medium) (scale shown to user)
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "Dynamic width is now %f (back buffer width = %4.2f)",
            (double)out,
            (double)((float)dim * out));
        return true;
    }

    if (!_strnicmp(str1, "h", 1) || !_strnicmp(str1, "height", 5)) {
        float val = atof(str2);  // src: GUESS (medium) (parsed scale value)
        uint32_t dim = g_BSGraphics_Renderer_Init_07b70_int_34;  // src: GUESS (medium) (back buffer height)
        g_DynamicResolution_Execute_float_4 = g_DynamicResolution_Execute_float_2;
        float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(val), _mm_set_ss(0.1f)), _mm_set_ss(1.0f)));  // src: GUESS (medium) (value clamped to [0.1, 1])
        g_DynamicResolution_Execute_flag = fabsf(val - 1.0f) > 0.0001f;
        float q = dim >> 2;  // src: GUESS (low) (quantisation step)
        float res = (float)(uint32_t)(clamped * q) / q;  // src: GUESS (medium) (quantised scale)
        g_DynamicResolution_Execute_float_2 = res;
        float out = g_DynamicResolution_Execute_int ? 1.0f : res;  // src: GUESS (medium) (scale shown to user)
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "Dynamic height is now %f (back buffer height = %4.2f)",
            (double)out,
            (double)((float)dim * out));
        return true;
    }

    if (!_strnicmp(str1, "toggle", 4)) {
        bool state = (bEnableAutoDynamicResolution_Display == 0);  // src: GUESS (medium) (new enabled flag)
        bEnableAutoDynamicResolution_Display = state;
        const char* state_str = state ? str_on : "off";  // src: GUESS (medium) (on/off label)
        ConsoleLog_PrintLine(g_pConsoleLog, "Dynamic Resolution is now %s", state_str);
        return true;
    }

    _strnicmp(str1, "test", 4);
    return true;
}
