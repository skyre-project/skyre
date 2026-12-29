// name: Setting_fChaseCameraSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6d0 is the setting "fChaseCameraSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba6d0[];

extern "C" void sub_1417a3fa0() {
    DestroySetting<IniSettings>(fChaseCameraSpeed_Camera_Setting);
}
