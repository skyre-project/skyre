// name: Setting_fFurnitureCameraAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba268 is the setting "fFurnitureCameraAngle:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba268[];

extern "C" void sub_1417a35e0() {
    DestroySetting<IniSettings>(DAT_1420ba268);
}
