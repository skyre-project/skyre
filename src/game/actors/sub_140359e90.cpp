// name: Shout_Execute  // src: EXE (script command table entry 14208a1b0 "Shout": its execute function)
// Validates object a3 (type byte 0x3e), queries sub_140344ca0, then runs the two follow-up calls on success.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long DAT_1431df300;

extern "C" char sub_140359e90(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, Script* activeScript /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, int* parseOffset /* src: GUESS (medium) */) {
    Actor* form = 0;  // src: GUESS (medium) (object with type byte 0x3e) [retyped form -> Actor: GUESS (confidence: low), read off the code]
    if (obj->formType == 0x3e)
        form = (Actor*)obj;
    if (!form || form == (Actor*)TESObjectREFR_pPlayerRefr)
        return 1;
    long long* outPtr = 0;  // src: GUESS (low) (out param filled by ParseParameters)
    long long outVal = 0;  // src: GUESS (low) (second out param)
    int status = 0;  // src: GUESS (low) (ParseParameters status code)
    if (Script_ParseParameters((char*)self, (char*)data, (unsigned*)parseOffset, (long long)obj, (long long)sourceRef, activeScript, (long long)locals, &outPtr, &status, &outVal)) {
        unsigned mode = (unsigned)status <= 2u ? (unsigned)status : 0u;  // src: GUESS (low) (clamped to 0..2)
        form->SetSelectedPower(outPtr);
        form->Shout((TESShout*)outPtr, mode, (Actor*)outVal);
        return 1;
    }
    return 0;
}
