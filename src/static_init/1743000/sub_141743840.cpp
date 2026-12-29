// name: Setting_bEnableLipLookup_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f20 is the setting "bEnableLipLookup")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079f20[];

extern "C" void sub_141743840() {
    DestroySetting<IniSettings>(bEnableLipLookup_Setting);
}
