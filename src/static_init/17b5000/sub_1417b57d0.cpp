// name: Setting_sFontConfigFile_Fonts_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fd8 is the setting "sFontConfigFile:Fonts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2fd8[];

extern "C" void sub_1417b57d0() {
    DestroySetting<IniSettings>(sFontConfigFile_Fonts_Setting);
}
