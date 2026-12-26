// name: Setting_fWorkbenchCameraZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba280 is the setting "fWorkbenchCameraZoom:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba280[];

extern "C" void sub_1417a3810() {
    DestroySetting<IniSettings>(DAT_1420ba280);
}
