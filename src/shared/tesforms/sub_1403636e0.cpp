// name: SetNPCRadio_Execute  // src: EXE (script command table entry 142087780 "SetNPCRadio": its execute function)
// sub_1403636e0: validates form (type byte 0x3E at +0x1A) after sub_140344ca0 call; returns bool.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1403636e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* ctx /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    TESObjectREFR* validForm = 0;  // src: GUESS (medium) (set only when type byte matches)
    long long flag12 = 0;  // src: GUESS (low)
    int parseResult = 0;  // src: GUESS (low) (out param of sub_140344ca0)
    long long* volatile flagOut = &flag12;
    int* volatile resultOut = &parseResult;
    if (!Script_ParseParameters((char*)self, (char*)data, offset, form, (long long)ctx, script, (long long)locals, resultOut, flagOut) || !form)
        return false;
    // type byte 0x3E at +0x1A marks the form as valid
    if (form->formType == 0x3E)
        validForm = form;
    return validForm && *flagOut;
}
