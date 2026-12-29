// name: Setting_sHairColor8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf48 is the setting "sHairColor8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf48[];

extern "C" void sub_141780370() {
    DestroySetting<GameSettings>(sHairColor8_Setting);
}
