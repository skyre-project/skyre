// name: Setting_fOverShoulderPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5f8 is the setting "fOverShoulderPosX:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba5f8[];

extern "C" void sub_1417a4310() {
    DestroySetting<IniSettings>(DAT_1420ba5f8);
}
