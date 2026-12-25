// name: ClearDestruction_Execute  // src: EXE (script command table entry 142087dc0 "ClearDestruction": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BGSDestructibleObjectForm.h"
#include <windows.h>
// name: sub_1403642a0  // src: GUESS (confidence: low) (only a call forwarding the third argument, returns true)
extern "C" char sub_1403642a0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctx /* src: GUESS (low) */, TESObjectREFR* payload /* src: GUESS (medium) */) {
    BGSDestructibleObjectForm::ClearDestruction(payload);
    return 1;
}
