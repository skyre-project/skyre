// name: Setting_bAssertOnShaderCompileAtRuntime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0418 is the setting "bAssertOnShaderCompileAtRuntime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0418[];

extern "C" void sub_1417b2da0() {
    DestroySetting<IniSettings>(DAT_1420d0418);
}
