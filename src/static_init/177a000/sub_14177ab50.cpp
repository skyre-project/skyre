// name: Setting_fQuestCinematicObjectivePauseTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcb0 is the setting "fQuestCinematicObjectivePauseTime")
// sub_14177ab50: init global SettingT<GameSettingCollection>, register via singleton vfunc+0x10, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adcb0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420adcb0)->Destroy(); }
};
}

extern "C" void sub_14177ab50() {
    DAT_1420adcb0 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adcb0);
}
