// name: Setting_bAllowShaderCache_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d01e0 is the setting "bAllowShaderCache:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d01e0[];

extern "C" void sub_1417b2c70() {
    DestroySetting<IniSettings>(DAT_1420d01e0);
}
