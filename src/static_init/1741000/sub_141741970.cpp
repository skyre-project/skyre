// name: Setting_fDecalLifetime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079280 is the setting "fDecalLifetime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_142079280[];

extern "C" void sub_141741970() {
    DestroySetting<IniSettings>(DAT_142079280);
}
