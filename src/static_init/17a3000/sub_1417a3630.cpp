// name: Setting_fFurnitureCameraZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba250 is the setting "fFurnitureCameraZoom:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba250[];

extern "C" void sub_1417a3630() {
    DestroySetting<IniSettings>(DAT_1420ba250);
}
