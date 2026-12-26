// name: Setting_fOverShoulderDragonPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e08 is the setting "fOverShoulderDragonPosX:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3e08[];

extern "C" void sub_141790a30() {
    DestroySetting<IniSettings>(DAT_1420b3e08);
}
