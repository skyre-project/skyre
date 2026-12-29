// name: SetCriticalStage_Execute  // src: EXE (script command table entry 142088f40 "SetCriticalStage": its execute function)
// sub_1403658d0: script command handler for form type 0x3E calling sub_1406939e0
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <stdint.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1406939e0(void* a, void* b);

extern "C" bool sub_1403658d0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    TESForm* target = nullptr;  // src: GUESS (medium)
    uint32_t value = 0;  // src: GUESS (medium)
    if (!Script_ParseParameters(self, (char*)data, offset, form, secondRef, script, ctx, &value))
        return false;

    if (form) {
        // only form type 0x3E is forwarded to the handler
        if (form->formType == 0x3E)
            target = form;
        if (target)
            sub_1406939e0(target, (char*)(uintptr_t)value);
    }
    return true;
}
