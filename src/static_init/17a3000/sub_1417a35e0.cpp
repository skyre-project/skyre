// name: Setting_fFurnitureCameraAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba268 is the setting "fFurnitureCameraAngle:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba268[];

extern "C" void sub_1417a35e0() {
    DestroySetting<IniSettings>(fFurnitureCameraAngle_Camera_Setting);
}
