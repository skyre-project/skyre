// name: SetCrimeFaction_Execute  // src: EXE (script command table entry 1420819c0 "SetCrimeFaction": its execute function)
// sub_1403689c0: validates a3 (tag 0x3e at +0x1a), calls sub_140344ca0 with a local out-slot, and releases a3 via sub_14067eab0 if the slot is set.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long Character_SetCrimeFaction(long long, long long);  // 14067eab0

extern "C" bool sub_1403689c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    long long obj = 0;  // src: GUESS (medium) (tag check selects the object to release)
    if (form->formType == 0x3e)
        obj = (long long)form;
    if (!obj)
        return true;
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;  // name was: outSlot (GUESS medium) (out-slot written by the parser)
    if (Script_ParseParameters(self, (char*)data, offset, form, secondRef, script, ctx, &pfaction)) {
        if (pfaction)
            Character_SetCrimeFaction(obj, (long long)pfaction);
        return true;
    }
    return false;
}
