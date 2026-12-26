// name: Setting_fFreeCameraRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba208 is the setting "fFreeCameraRotationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba208[];

extern "C" void sub_1417a3450() {
    DestroySetting<IniSettings>(DAT_1420ba208);
}
