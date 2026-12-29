// name: DuplicateAllItems_Execute  // src: EXE (script command table entry 142085200 "DuplicateAllItems": its execute function)
// sub_14035ef80: calls sub_140344ca0 (Script::ParseParameters) with out-slots; on success notifies sub_14023ad40 via sub_140164c20 (TESObjectREFR::GetInventoryOwnerRef) on owner+0x70 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
struct PlayerCharacter;
struct TESObjectREFR;

// Opaque_14035ef80_notifyObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035ef80_notifyObj;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void InventoryChanges_DuplicateAllItems(void* obj, TESObjectREFR* a3, PlayerCharacter* v11);  // 14023ad40

extern "C" char sub_14035ef80(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extraArg4 /* src: GUESS (low) */, Script* extraArg5 /* src: GUESS (low) */, ScriptLocals* extraArg6 /* src: GUESS (low) */, double* a7, int* outOffset /* src: GUESS (medium) */) {
    long long outValue = 0;  // src: GUESS (low)
    unsigned outTmp = 0;  // src: GUESS (low)
    // retail: ExtractArgs(params, data, outOffset, owner, extraArg4, extraArg5, extraArg6, outs...) (stack slots 0..2 = extraArg4..6; vcall3 stackarg_audit)
    char ok = Script_ParseParameters((char*)self, (char*)data, (unsigned*)outOffset, owner, (long long)extraArg4, extraArg5, (long long)extraArg6, &outValue, &outTmp);  // src: GUESS (medium)
    if (ok) {
        if (owner) {
            BaseExtraList* ownerData = (BaseExtraList*)(((long long)owner + 0x70));  // src: GUESS (medium)
            if (ownerData) {
                Opaque_14035ef80_notifyObj* notifyObj = (Opaque_14035ef80_notifyObj*)ExtraDataList_GetInventoryChanges(ownerData);  // src: GUESS (medium)
                if (notifyObj)
                    InventoryChanges_DuplicateAllItems(notifyObj, owner, (PlayerCharacter*)outValue);
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
