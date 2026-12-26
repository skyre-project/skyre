// name: Setting_fWorkbenchCameraTranslateX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2c8 is the setting "fWorkbenchCameraTranslateX:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba2c8[];

extern "C" void sub_1417a36d0() {
    DestroySetting<IniSettings>(DAT_1420ba2c8);
}
