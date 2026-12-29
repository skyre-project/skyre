// name: Setting_fChaseDetectionTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fd0 is the setting "fChaseDetectionTimerSetting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fd0[];

extern "C" void sub_14176e6c0() {
    DestroySetting<GameSettings>(fChaseDetectionTimerSetting_Setting);
}
