// name: CanPayCrimeGold_Execute  // src: EXE (script command table entry 1420885e0 "CanPayCrimeGold": its execute function)
// sub_1403681c0: validates script-record a3 (type byte 0x3e), calls sub_140344ca0 to fetch a handle, then sub_14033cae0 on success; returns 1 otherwise.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char CanPayCrimeGold_Condition(TESObjectREFR* a, __int64 b, int c, __int64* d);  // 14033cae0

extern "C" char sub_1403681c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* result /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    if (!form)
        return 1;
    TESForm* scriptRef = 0;  // src: GUESS (medium)
    if (form->formType == 0x3e)
        scriptRef = form;
    if (scriptRef) {
        TESFaction* pfaction /* name src: FO4_PDB */ = 0;  // name was: handle (GUESS medium)
        if (Script_ParseParameters(self, (char*)data, offset, form, secondRef, script, ctx, &pfaction))
            return CanPayCrimeGold_Condition(form, (__int64)pfaction, 0, (__int64*)result);
    }
    return 1;
}
