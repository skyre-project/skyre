// name: Setting_iMaxViewCasterPicksHavok_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e508 is the setting "iMaxViewCasterPicksHavok:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksHavok_Interface[];

extern "C" void sub_14174df00() {
    DestroySetting<IniSettings>(Setting_iMaxViewCasterPicksHavok_Interface);
}
