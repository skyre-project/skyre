// name: Setting_fCameraCasterSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba418 is the setting "fCameraCasterSize:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba418[];

extern "C" void sub_1417a3c30() {
    DestroySetting<IniSettings>(fCameraCasterSize_Camera_Setting);
}
