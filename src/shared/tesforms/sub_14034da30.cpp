// name: RemoveAllItems_Execute  // src: EXE (script command table entry 1420820a0 "RemoveAllItems": its execute function)
// Guarded script-call dispatch: calls sub_140344ca0, then on success resolves a3+0x70 and notifies via sub_140239e60/sub_14074ad20.
#include "types/InventoryChanges.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include <windows.h>
#include "global_names.h"  // global names
struct InventoryChanges;
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" float InventoryChanges_RemoveAllItems(InventoryChanges*, void*, TESObjectREFR*, unsigned char, unsigned char, unsigned char, int);  // 140239e60
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* a);  // 14074ad20
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14034da30(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* reserved /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    long long resultHandle = 0;  // src: GUESS (low)
    volatile int removeFlagA = 0;  // src: GUESS (low)
    volatile int removeFlagB = 0;  // src: GUESS (low)
    char ok = Script_ParseParameters((char*)params, (char*)data, offset, self, (long long)secondRef, scriptObj, (long long)locals, &resultHandle, &removeFlagA, &removeFlagB);  // src: GUESS (low)
    if (ok) {
        unsigned char flagA = removeFlagA != 0;  // src: GUESS (low)
        if (self) {
            BaseExtraList* ownerPtr = (BaseExtraList*)&self->extraList;  // src: GUESS (low)
            if (ownerPtr) {
                InventoryChanges* ownerRef = (InventoryChanges*)ExtraDataList_GetInventoryChanges(ownerPtr);  // src: GUESS (medium)
                if (ownerRef) {
                    unsigned char flagB = removeFlagB != 0;  // src: GUESS (low)
                    ((float (*)(void*, void*, void*, unsigned char, unsigned char, unsigned char, unsigned char))InventoryChanges_RemoveAllItems)(
                        ownerRef, self, (void*)resultHandle, 0, flagA, 0, flagB);
                    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, self);
                }
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
