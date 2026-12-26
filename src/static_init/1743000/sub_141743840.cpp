// name: Setting_bEnableLipLookup_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f20 is the setting "bEnableLipLookup")
#include "types/SettingInit.h"
extern "C" char DAT_142079f20[];

extern "C" void sub_141743840() {
    DestroySetting<IniSettings>(DAT_142079f20);
}
