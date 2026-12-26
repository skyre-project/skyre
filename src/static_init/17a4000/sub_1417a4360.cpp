// name: Setting_fOverShoulderPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba610 is the setting "fOverShoulderPosZ:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba610[];

extern "C" void sub_1417a4360() {
    DestroySetting<IniSettings>(DAT_1420ba610);
}
