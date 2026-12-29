// name: Setting_sHairColor3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aced0 is the setting "sHairColor3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aced0[];

extern "C" void sub_1417801e0() {
    DestroySetting<GameSettings>(sHairColor3_Setting);
}
