// name: Setting_bAllowShaderCache_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d01e0 is the setting "bAllowShaderCache:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d01e0[];

extern "C" void sub_1417b2c70() {
    DestroySetting<IniSettings>(bAllowShaderCache_Display_Setting);
}
