// name: Setting_iHairColor05_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad080 is the setting "iHairColor05")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad080[];

extern "C" void sub_14177b6e0() {
    DestroySetting<GameSettings>(iHairColor05_Setting);
}
