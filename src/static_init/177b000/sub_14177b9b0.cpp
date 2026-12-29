// name: Setting_iHairColor14_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad158 is the setting "iHairColor14")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad158[];

extern "C" void sub_14177b9b0() {
    DestroySetting<GameSettings>(iHairColor14_Setting);
}
