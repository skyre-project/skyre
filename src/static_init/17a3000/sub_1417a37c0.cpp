// name: Setting_fWorkbenchCameraYaw_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2b0 is the setting "fWorkbenchCameraYaw:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba2b0[];

extern "C" void sub_1417a37c0() {
    DestroySetting<IniSettings>(fWorkbenchCameraYaw_Camera_Setting);
}
