// name: Setting_iLocation_X_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d02e0 is the setting "iLocation X:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02e0[];

extern "C" void sub_1417b3440() {
    DestroySetting<IniSettings>(iLocation_X_Display_Setting);
}
