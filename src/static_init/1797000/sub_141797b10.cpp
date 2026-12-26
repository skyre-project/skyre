// name: Setting_sScreenShotBaseName_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6450 is the setting "sScreenShotBaseName:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6450[];

extern "C" void sub_141797b10() {
    DestroySetting<IniSettings>(DAT_1420b6450);
}
