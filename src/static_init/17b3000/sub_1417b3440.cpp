// name: Setting_iLocation_X_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d02e0 is the setting "iLocation X:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d02e0[];

extern "C" void sub_1417b3440() {
    DestroySetting<IniSettings>(DAT_1420d02e0);
}
