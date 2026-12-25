// name: IsRunning_Execute  // src: EXE (script command table entry 142084440 "IsRunning": its execute function)
// sub_14035d800: forwards target and extra to GetIsRunning (sub_140337ab0) with zeroed mid args, returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" void IsRunning_Condition(TESObjectREFR* a, int b, int c, void* d);  // 140337ab0

extern "C" char sub_14035d800(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* reserved2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* reserved4 /* src: GUESS (low) */, Script* reserved5 /* src: GUESS (low) */, ScriptLocals* reserved6 /* src: GUESS (low) */, double* extra /* src: GUESS (medium) */) {
    IsRunning_Condition(target, 0, 0, extra);
    return 1;
}
