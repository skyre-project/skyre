// name: Setting_iHairColor07_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0b0 is the setting "iHairColor07")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad0b0[];

extern "C" void sub_14177b780() {
    DestroySetting<GameSettings>(iHairColor07_Setting);
}
