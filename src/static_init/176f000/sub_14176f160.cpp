// name: Setting_fDetectionNightEyeBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9330 is the setting "fDetectionNightEyeBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9330[];

extern "C" void sub_14176f160() {
    DestroySetting<GameSettings>(DAT_1420a9330);
}
