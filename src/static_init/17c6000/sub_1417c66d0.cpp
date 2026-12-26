// name: Setting_iShaderPackageMemoryCap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d90d8 is the setting "iShaderPackageMemoryCap:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d90d8[];

extern "C" void sub_1417c66d0() {
    DestroySetting<IniSettings>(DAT_1420d90d8);
}
