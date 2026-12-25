// name: Setting_fAIMinAngleRangeToStartSceneDialogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff60 is the setting "fAIMinAngleRangeToStartSceneDialogue")
// sub_1417502b0: stores SettingT<GameSettingCollection> vftable to global, calls getter, vcall +0x10, then dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209ff60;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417502b0(void) {
    try {
        DAT_14209ff60 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_14209ff60);
        ((Setting*)&DAT_14209ff60)->Destroy();
    } catch (...) {
        throw;
    }
}
