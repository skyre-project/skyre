// name: Setting_iHairColor01_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad020 is the setting "iHairColor01")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad020[];

extern "C" void sub_14177b5a0() {
    DestroySetting<GameSettings>(iHairColor01_Setting);
}
