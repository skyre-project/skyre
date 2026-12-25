// name: SetOpenState_Execute  // src: EXE (script command table entry 142082fa0 "SetOpenState": its execute function)
// sub_14035bed0: dispatches sub_140344ca0 result; on success sets Open/Close state on self and refreshes its sub-object.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" void BaseExtraList_RemoveExtraByType_0x41(void* obj /* src: GUESS (low) */);  // 14016ff80
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(void* self /* src: GUESS (medium) */);  // 1401da110
extern "C" bool Script_ParseParameters(void* params /* src: GUESS (medium) */, const char* data /* src: GUESS (medium) */, void* off /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, TESObjectREFR* a5 /* src: GUESS (low) */, void* script /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void*);  // 140344ca0

extern "C" char sub_14035bed0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned openState = 0;  // src: GUESS (medium) out-value from script parse; nonzero means Open
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &openState);  // src: GUESS (low)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    if (!apRefObject)
        return 1;
    const char* stateName;  // src: GUESS (medium) label passed to the refresh call
    if (openState) {
        // Only force the open state if the object is not already in the open range
        if ((int)BGSOpenCloseForm_GetOpenState(apRefObject) > 2)
            apRefObject->ActivateRef(0, 0, 0, 1, false);
        stateName = "Open";
    } else {
        if ((int)BGSOpenCloseForm_GetOpenState(apRefObject) < 3)
            apRefObject->ActivateRef(0, 0, 0, 1, false);
        stateName = "Close";
    }
    apRefObject->SetLastFinishedSequence((Opaque_140162670_sequence*)stateName);
    BaseExtraList_RemoveExtraByType_0x41(&apRefObject->extraList);
    return 1;
}
