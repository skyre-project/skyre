// name: IsHorseStolen_Execute  // src: EXE (script command table entry 1420842b0 "IsHorseStolen": its execute function)
// sub_14035d600: calls sub_1403379b0(a3, 0, 0, a7) and returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>

extern "C" unsigned char Script_IsHorseStolenConditionFunction(char* a, char* b, char* c, char* d);  // 1403379b0

extern "C" char sub_14035d600(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* param /* src: GUESS (low) */) {
    Script_IsHorseStolenConditionFunction((char*)target, 0, 0, (char*)param);
    return 1;
}
