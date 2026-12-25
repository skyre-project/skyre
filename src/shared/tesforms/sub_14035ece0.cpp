// name: TriggerHitShader_Execute  // src: EXE (script command table entry 142084fd0 "TriggerHitShader": its execute function)
// sub_14035ece0: forwards to sub_140344ca0 with a 1.0f out-slot; on success, lazily casts a cached TESImageSpaceModifier and calls sub_1402a3940 with 1.0f.
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_14207b7e1;
extern "C" void* DAT_1431a5818;
extern "C" char DAT_1420dc138[];
extern "C" char DAT_1420db9f8[];

extern "C" char sub_14035ece0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    float outValue[6];  // src: GUESS (medium) out-slot, only [0] is used
    char parsed;  // src: GUESS (medium) parse result
    ImageSpaceModifierInstanceForm* cached;  // src: GUESS (medium) cached image-space modifier
    outValue[0] = 1.0f;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValue);  // src: GUESS (low)
    if (parsed) {
        // lazily resolve the modifier once and cache it in a global; the flag gates the lookup
        if (TESImageSpaceModifier_bAllowGetHit) {
            cached = (ImageSpaceModifierInstanceForm*)TESImageSpaceModifier_pGetHit;
            if (!cached) {
                TESForm* form = TESForm_GetFormByNumericID(0x162u);  // src: GUESS (medium) lookup key 0x162
                cached = (ImageSpaceModifierInstanceForm*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESImageSpaceModifier_TypeDescriptor, 0);
                TESImageSpaceModifier_pGetHit = cached;
            }
        } else {
            cached = 0;
        }
        cached->Trigger(outValue[0], 0);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
