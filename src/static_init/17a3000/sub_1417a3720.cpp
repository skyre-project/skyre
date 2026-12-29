// name: Setting_fWorkbenchCameraTranslateY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2e0 is the setting "fWorkbenchCameraTranslateY:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba2e0[];

extern "C" void sub_1417a3720() {
    DestroySetting<IniSettings>(fWorkbenchCameraTranslateY_Camera_Setting);
}
