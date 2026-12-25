// name: IsBlocking_Execute  // src: EXE (script command table entry 142089c60 "IsBlocking": its execute function)
// sub_14035d890: forwards arg3 and stack arg7 to sub_140337d20(a3,0,0,a7) and returns 1
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"

extern "C" char sub_14035d890(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused1 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* unused2 /* src: GUESS (low) */, Script* unused3 /* src: GUESS (low) */, ScriptLocals* unused4 /* src: GUESS (low) */, double* value /* src: GUESS (low) */) {
    // forwards to Actor::GetBlockingValue (known name, comment only)
    Script::IsBlockingConditionFunction(target, 0, 0, value);
    return 1;
}
