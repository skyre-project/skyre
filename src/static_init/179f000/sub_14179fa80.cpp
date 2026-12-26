// name: Setting_iNumLookGraphSettings_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8788 is the setting "iNumLookGraphSettings:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8788[];

extern "C" void sub_14179fa80() {
    DestroySetting<IniSettings>(DAT_1420b8788);
}
