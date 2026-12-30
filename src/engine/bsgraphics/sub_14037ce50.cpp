// name: ConfigureIBL_Execute  // src: EXE (script command table entry 142093c10 "ConfigureIBL": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BSLightingShader.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14037ce50_DAT_143436400: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037ce50_DAT_143436400 {
    unsigned char _pad_0[0xCC];
    float iblScale;  // CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14037ce50_DAT_143436400) == 0xD0, "Struct_14037ce50_DAT_143436400 layout");
}
// sub_14037ce50: parses an IBL setting line ("int <value>" / "up <0|1>") from the console; always returns 1.
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) double atof(const char*);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141b58020[];
extern "C" char DAT_141843680[];
extern "C" char DAT_141843648[];
extern "C" char DAT_141843684[];
extern "C" char DAT_141843685[];
extern "C" char DAT_141843686[];
extern "C" void* DAT_1431dfb70;
extern "C" BSLightingShader* DAT_143436400;

extern "C" char sub_14037ce50(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */, Script* ctxC /* src: GUESS (low) */, ScriptLocals* ctxD /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    char token[512];  // src: GUESS (high)
    char valueText[512];  // src: GUESS (high)
    crt_memset(valueText, 0, 0x200);
    if (self && Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, ctxA, (long long)ctxB, ctxC, (long long)ctxD, token, valueText)) {
        if (!_stricmp(token, str_Empty_19)) {
            // unrecognised/empty keyword: report through the console print helper
            ConsoleLog_PrintLine(g_pConsoleLog, str_AvailableSettingsForTheIBLIntValueUp0_1);
        } else {
            size_t charIdx = 0;  // src: GUESS (low)
            for (;;) {
                char ch = token[charIdx++];  // src: GUESS (medium)
                if (ch != str_int[charIdx - 1])
                    break;
                if (charIdx == 4) {
                    // "int" token: store the numeric value as the IBL scale
                    if (valueText[0] != str_Empty_19[0]) {
                        float value = atof(valueText);  // src: GUESS (medium)
                        // raw offset: 0xCC falls inside the unkC8 field, which has no typed member here
                        ((Struct_14037ce50_DAT_143436400*)BSLightingShader_pInstance)->iblScale = value;
                    }
                    return 1;
                }
            }
            // "up" token: store the up-flag
            if (token[0] == kInt8_117[0] && token[1] == kInt8_112[0] && token[2] == kInt8_0_copy2[0] && valueText[0] != str_Empty_19[0]) {
                // written as bool to match the original store width/semantics of iblUp
                *(bool*)&BSLightingShader_pInstance->iblUp = atof(valueText) != 0.0;
            }
        }
    }
    return 1;
}
