// name: PlayIdle_Execute  // src: EXE (script command table entry 142086740 "PlayIdle": its execute function)
// sub_140358800: validate form a3 (type 0x3E, has +0xF8 handler), resolve via script-params lookup + RTTI cast, dispatch to sub_1406f0a20; else return 1.
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESIdleForm.h"
#include "global_names.h"  // global names

extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dfd60[];

extern "C" unsigned long long sub_140358800(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* off /* src: GUESS (low) */) {
    Actor* dispatchForm = 0;  // src: GUESS (medium) form accepted by type check
    unsigned long long scriptResult = 0;  // src: GUESS (low) out value of sub_140344ca0
    char nameBuf[520];  // src: GUESS (medium) name filled by sub_140344ca0
    if (form && form->formType == 0x3E)  // 0x1A = formType, 0x3E = expected type
        dispatchForm = (Actor*)form;
    if (dispatchForm && dispatchForm->currentProcess && Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, form, (long long)secondRef, scriptObj, (long long)locals, nameBuf, &scriptResult)) {
        TESForm* resolvedForm = TESForm_GetFormByEditorID(nameBuf);  // src: GUESS (medium) lookup result
        TESIdleForm* resolvedRef = (TESIdleForm*)RTDynamicCast_a97da(resolvedForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESIdleForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast result
        if (resolvedRef) {
            return dispatchForm->currentProcess->SetupSpecialIdle(dispatchForm, 0x40, resolvedRef, 1, 0, scriptResult);
        }
    }
    return 1;
}
