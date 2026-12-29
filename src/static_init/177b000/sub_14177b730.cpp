// name: Setting_iHairColor06_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad098 is the setting "iHairColor06")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad098[];

extern "C" void sub_14177b730() {
    DestroySetting<GameSettings>(iHairColor06_Setting);
}
