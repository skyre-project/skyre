// name: Reset3DState_Execute  // src: EXE (script command table entry 142085070 "Reset3DState": its execute function)
// sub_14035eda0: if a3 non-null, call sub_1402e2a50(a3), then sub_14016ff80/sub_1401701b0 on a3+0x70; always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" void BaseExtraList_RemoveExtraByType_0x41(void* a);  // 14016ff80
extern "C" void ExtraDataList_RemoveSavedHavokData(void* a);  // 1401701b0

extern "C" char sub_14035eda0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused1 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */) {
    if (obj) {
        obj->ResetAnimation();  // TESObjectREFR::ResetAnimation
        BaseExtraList_RemoveExtraByType_0x41(&obj->extraList);  // sub-object at +0x70
        ExtraDataList_RemoveSavedHavokData(&obj->extraList);
    }
    return 1;
}
