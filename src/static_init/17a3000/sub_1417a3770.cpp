// name: Setting_fWorkbenchCameraTranslateZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2f8 is the setting "fWorkbenchCameraTranslateZ:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba2f8[];

extern "C" void sub_1417a3770() {
    DestroySetting<IniSettings>(fWorkbenchCameraTranslateZ_Camera_Setting);
}
