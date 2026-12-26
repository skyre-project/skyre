// name: Setting_fShoulderDollySpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba670 is the setting "fShoulderDollySpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba670[];

extern "C" void sub_1417a4400() {
    DestroySetting<IniSettings>(DAT_1420ba670);
}
