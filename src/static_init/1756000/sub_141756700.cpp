// name: Setting_fTakeBackTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0788 is the setting "fTakeBackTimerSetting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0788[];

extern "C" void sub_141756700() {
    DestroySetting<GameSettings>(fTakeBackTimerSetting_Setting);
}
