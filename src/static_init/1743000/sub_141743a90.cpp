// name: Setting_bBloodSplatterEnabled_ScreenSplatter_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f68 is the setting "bBloodSplatterEnabled:ScreenSplatter")
#include "types/SettingInit.h"
extern "C" char DAT_142079f68[];

extern "C" void sub_141743a90() {
    DestroySetting<IniSettings>(DAT_142079f68);
}
