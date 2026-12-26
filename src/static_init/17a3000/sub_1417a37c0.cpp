// name: Setting_fWorkbenchCameraYaw_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2b0 is the setting "fWorkbenchCameraYaw:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba2b0[];

extern "C" void sub_1417a37c0() {
    DestroySetting<IniSettings>(DAT_1420ba2b0);
}
