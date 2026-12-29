// name: GetCrime_Execute  // src: EXE (script command table entry 1420810b0 "GetCrime": its execute function)
// sub_140358ed0: script command parsing form and index arguments and forwarding to sub_140335530
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" char GetCrime_Condition(TESObjectREFR* self, Actor* refB, int a3, void* outValue);  // 140335530

extern "C" char sub_140358ed0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* resultBuf /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (low) */) {
    Actor* parsedForm = 0;  // src: GUESS (medium) (filled by ParseParameters)
    *((long long*)resultBuf) = 0;
    int* idx_ptr = (int*)&((long long*)resultBuf);  // src: GUESS (medium) (index written into the slot)
    *idx_ptr = -1;
    if (!Script_ParseParameters((char*)self, (char*)data, offset, form, (long long)extra4, script, (char*)ctx, &parsedForm, idx_ptr))
        return 0;
    // a supplied form is validated against the parsed form/index pair (ValidateRefPairCheck)
    if (form)
        return GetCrime_Condition(form, parsedForm, *idx_ptr, resultBuf);
    return 1;
}
