// name: IsSneaking_Execute  // src: EXE (script command table entry 1420843f0 "IsSneaking": its execute function)
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" void Script_IsSneakingConditionFunction(TESObjectREFR*, int, int, double*);  // 1403379c0

extern "C" char sub_14035d7d0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* out /* src: GUESS (low) */) {
    Script_IsSneakingConditionFunction(target, 0, 0, out);
    return 1;
}
