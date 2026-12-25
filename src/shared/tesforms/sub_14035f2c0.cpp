// name: ResetHealth_Execute  // src: EXE (script command table entry 142085390 "ResetHealth": its execute function)
// sub_14035f2c0: if a3 non-null and byte at +0x1A == 0x3E, call sub_140679bc0(a3); always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" void Actor_RestoreFullHealthAndConditions(void* p);  // 140679bc0

extern "C" unsigned char sub_14035f2c0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */) {
    if (form) {
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        if (form->formType == 0x3e)
            target = form;
        if (target)
            Actor_RestoreFullHealthAndConditions(target);
    }
    return 1;
}
