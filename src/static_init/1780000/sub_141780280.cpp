// name: Setting_sHairColor5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf00 is the setting "sHairColor5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf00[];

extern "C" void sub_141780280() {
    DestroySetting<GameSettings>(sHairColor5_Setting);
}
