// name: UISaveLoadManager::RefreshSaveInfo  // src: GUESS (confidence: low) (copies srcRecord+0x28 info into manager, sets batch size, then conditionally notifies via the save u)
// sub_1409914d0: refresh global state from srcRecord (+0x28), then conditionally call sub_14116ec00 when sub_14159aca0 returns nonzero.
#include "types/Struct_1405759c0.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/UISaveLoadManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409914d0_srcRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409914d0_srcRecord {
    unsigned char _pad_0[0x28];
    void* info;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409914d0_srcRecord) == 0x30, "Struct_1409914d0_srcRecord layout");
}
extern "C" long long* GFxValue_assign(void* a, void* b);  // 1405759c0
extern "C" void sub_14159aca0(void*** a);
extern "C" long long PostUIMessage(void* a, int b, int c);  // 14116ec00
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" UISaveLoadManager* DAT_1431e0140;  // class: UISaveLoadManager (te: heap scan)

extern "C" long long sub_1409914d0(long long ctx /* src: GUESS (low) */, Struct_1409914d0_srcRecord* srcRecord /* src: GUESS (medium) */) {
    BGSSaveLoadManager* globalState = pSaveLoadManager;  // src: GUESS (medium)
    globalState->UpdateCurrentCharacter((char*)&globalState->currentCharacterID);
    UISaveLoadManager_pInstance->lastBatchUpdateTime = 0;
    Struct_1405759c0* srcInfo = (Struct_1405759c0*)srcRecord->info;  // src: GUESS (medium)
    UISaveLoadManager* saveMgr = UISaveLoadManager_pInstance;  // src: GUESS (medium)
    double batchSizeF = srcInfo->unk28;  // src: GUESS (low)
    GFxValue_assign(&saveMgr->entryList, srcInfo);
    saveMgr->batchSize = (char)(int)batchSizeF;
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    unsigned long long notifyResult =  // src: GUESS (low)
        ((unsigned long long (*)(void*))sub_14159aca0)(utility);
    if ((unsigned char)notifyResult)
        return PostUIMessage(&UISaveLoadManager_pInstance->menuName, 0, 3);
    return notifyResult;
}
