// name: CharacterLight_Execute  // src: EXE (script command table entry 1420951f0 "CharacterLight": its execute function)
// sub_1403803a0: Console command handler for "cl" (character lighting)
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stddef.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct NiAVObject;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char BSShaderProperty_SetFlagRecurse(NiAVObject* obj, unsigned int idx, unsigned char set, unsigned char strict);  // 1414e81f0
extern "C" __declspec(dllimport) double atof(const char*);

extern "C" void* DAT_1431dfb70;
extern "C" bool DAT_1420d68f6;
extern "C" float DAT_1420d69bc;
extern "C" float DAT_1420d69c0;
extern "C" float DAT_1420d69c4;
extern "C" float DAT_1420d69c8;

extern "C" char DAT_1417e038c[];
extern "C" char DAT_1417e0400[];

extern "C" char str_141840898[];
extern "C" char str_14184089c[];
extern "C" char str_141841758[];
extern "C" char str_1418441f8[];
extern "C" char str_141844218[];
extern "C" char str_141844258[];
extern "C" char str_141844290[];
extern "C" char str_1418442d0[];
extern "C" char str_141844308[];
extern "C" char str_141844344[];
extern "C" char str_141844350[];
extern "C" char str_141844370[];
extern "C" char str_141844390[];
extern "C" char str_1418443b0[];
extern "C" char str_1418443b8[];
extern "C" char str_1418443e0[];
extern "C" char str_1418443f4[];
extern "C" char str_141844400[];
extern "C" char str_14184442c[];
extern "C" char str_141844438[];
extern "C" char str_141844470[];
extern "C" char str_1418444ac[];
extern "C" char str_1418444b0[];
extern "C" char str_1418444ec[];
extern "C" char str_1418444f8[];

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma intrinsic(memcmp)

extern "C" bool sub_1403803a0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    (void)afReturnValue;
    char buf0[512];
    char buf1[512];
    char buf2[512];
    char buf3[512];

    buf2[0] = 0;
    buf3[0] = 0;
    buf1[0] = 0;
    buf0[0] = 0;

    if (self) {
        if (!Script_ParseParameters((char*)self, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, buf0, buf1, buf3, buf2))
            return false;

        if (buf0[0]) {
            if (memcmp(buf0, str_toggle, 7) == 0) {
                bool newVal = !g_CharacterLight_Execute_flag;
                g_CharacterLight_Execute_flag = newVal;
                ConsoleLog_PrintLine(g_pConsoleLog, str_CharacterLightingIsNowS, newVal ? str_141840898 : str_14184089c);
                return true;
            }
            if (memcmp(buf0, str_on, 3) == 0) {
                g_CharacterLight_Execute_flag = true;
                ConsoleLog_PrintLine(g_pConsoleLog, str_CharacterLightingIsNowON);
                return true;
            }
            if (memcmp(buf0, str_141841758, 4) == 0) {
                g_CharacterLight_Execute_flag = false;
                ConsoleLog_PrintLine(g_pConsoleLog, str_CharacterLightingIsNowOFF);
                return true;
            }
            if (memcmp(buf0, str_apply, 6) == 0) {
                if (apRefObject && apRefObject->Get3D2()) {
                    void** p = (void**)apRefObject->Get3D2();
                    BSShaderProperty_SetFlagRecurse((NiAVObject*)p, 0x28, 1, 0);
                    ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;
                    void* subObj = apRefObject->data.objectReference;
                    const char* baseEditorId = ((TESBoundObject*)subObj)->GetFormEditorID();
                    const char* refEditorId = apRefObject->GetFormEditorID();
                    ConsoleLog_PrintLine(console, str_AddedCharacterLightingToSS, refEditorId, baseEditorId);
                    return true;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, str_NothingSelected);
                return true;
            }
            if (memcmp(buf0, str_remove, 7) == 0) {
                if (apRefObject && apRefObject->Get3D2()) {
                    void** p = (void**)apRefObject->Get3D2();
                    BSShaderProperty_SetFlagRecurse((NiAVObject*)p, 0x28, 0, 0);
                    ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;
                    void* subObj = apRefObject->data.objectReference;
                    const char* baseEditorId = ((TESBoundObject*)subObj)->GetFormEditorID();
                    const char* refEditorId = apRefObject->GetFormEditorID();
                    ConsoleLog_PrintLine(console, str_RemovedCharacterLightingFromSS, refEditorId, baseEditorId);
                    return true;
                }
                ConsoleLog_PrintLine(g_pConsoleLog, str_NothingSelected);
                return true;
            }
            if (memcmp(buf0, str_prim, 5) == 0) {
                float oldVal = g_CharacterLight_Execute_float;
                float newVal = atof(buf1);
                g_CharacterLight_Execute_float = newVal;
                ConsoleLog_PrintLine(g_pConsoleLog, str_ChangedCharacterLightPrimaryStrengthFromFToF, (double)oldVal, (double)newVal);
                return true;
            }
            if (memcmp(buf0, str_sec, 4) == 0) {
                float oldVal = g_CharacterLight_Execute_float_2;
                float newVal = atof(buf1);
                g_CharacterLight_Execute_float_2 = newVal;
                ConsoleLog_PrintLine(g_pConsoleLog, str_ChangedCharacterLightSecondaryStrengthFromF, (double)oldVal, (double)newVal);
                return true;
            }
            if (memcmp(buf0, str_lum, 4) == 0) {
                float oldVal = g_CharacterLight_Execute_float_3;
                float newVal = atof(buf1);
                g_CharacterLight_Execute_float_3 = newVal;
                ConsoleLog_PrintLine(g_pConsoleLog, str_ChangedCharacterLightLuminanceStrengthFromF, (double)oldVal, (double)newVal);
                return true;
            }
            if (memcmp(buf0, str_maxlum, 7) == 0) {
                float oldVal = g_CharacterLight_Execute_float_4;
                float newVal = atof(buf1);
                g_CharacterLight_Execute_float_4 = newVal;
                ConsoleLog_PrintLine(g_pConsoleLog, str_ChangedCharacterLightMaxLuminanceStrength, (double)oldVal, (double)newVal);
                return true;
            }
            return true;
        }
    }

    ConsoleLog_PrintLine(g_pConsoleLog, str_ClCharacterLightUsage);
    ConsoleLog_PrintLine(g_pConsoleLog, str_ClOnOffToggleEnableDisableGloballyCurrentlyS, g_CharacterLight_Execute_flag ? str_141840898 : str_14184089c);
    ConsoleLog_PrintLine(g_pConsoleLog, str_ClApplyApplyCharacterLightingToSelectedRef);
    ConsoleLog_PrintLine(g_pConsoleLog, str_ClRemoveRemoveCharacterLightingFromSelected);
    ConsoleLog_PrintLine(g_pConsoleLog, str_ClRimAmountAlterRimBrightnessCurrentlyF, (double)g_CharacterLight_Execute_float);
    ConsoleLog_PrintLine(g_pConsoleLog, str_ClFillAmountAlterFillBrightnessCurrentlyF, (double)g_CharacterLight_Execute_float_2);
    return true;
}
