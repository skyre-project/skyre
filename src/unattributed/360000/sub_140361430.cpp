// name: EvaluateSpellConditions_Execute  // src: EXE (script command table entry 142086b50 "EvaluateSpellConditions": its execute function)
#include "types/MagicTarget.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
extern "C" void sub_1405d2710(void* p);
extern "C" char sub_140361430(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    MagicTarget* child = (MagicTarget*)obj->GetMagicTarget();  // src: GUESS (medium) virtual getter at slot 0x2E8
    if (child)
        sub_1405d2710(child);
    return 1;
}
