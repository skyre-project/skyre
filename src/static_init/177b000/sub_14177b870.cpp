// name: Setting_iHairColor10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0f8 is the setting "iHairColor10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad0f8[];

extern "C" void sub_14177b870() {
    DestroySetting<GameSettings>(iHairColor10_Setting);
}
