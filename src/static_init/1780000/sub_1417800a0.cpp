// name: Setting_sHairColor14_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acfd8 is the setting "sHairColor14")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acfd8[];

extern "C" void sub_1417800a0() {
    DestroySetting<GameSettings>(sHairColor14_Setting);
}
