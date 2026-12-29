// name: Setting_iHairColor08_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0c8 is the setting "iHairColor08")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad0c8[];

extern "C" void sub_14177b7d0() {
    DestroySetting<GameSettings>(iHairColor08_Setting);
}
