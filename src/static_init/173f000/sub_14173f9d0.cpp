// name: Setting_sSysUtil_DirtyDisc_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ad8 is the setting "sSysUtil_DirtyDisc:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077ad8[];

extern "C" void sub_14173f9d0() {
    DestroySetting<IniSettings>(DAT_142077ad8);
}
