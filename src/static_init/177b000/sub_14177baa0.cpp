// name: Setting_iLevelUpReminder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee80 is the setting "iLevelUpReminder")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee80[];

extern "C" void sub_14177baa0() {
    DestroySetting<GameSettings>(iLevelUpReminder_Setting);
}
