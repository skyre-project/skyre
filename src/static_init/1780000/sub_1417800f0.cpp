// name: Setting_sHairColor15_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acff0 is the setting "sHairColor15")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acff0[];

extern "C" void sub_1417800f0() {
    DestroySetting<GameSettings>(sHairColor15_Setting);
}
