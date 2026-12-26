// name: Setting_fWorkbenchCameraTranslateZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2f8 is the setting "fWorkbenchCameraTranslateZ:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba2f8[];

extern "C" void sub_1417a3770() {
    DestroySetting<IniSettings>(DAT_1420ba2f8);
}
