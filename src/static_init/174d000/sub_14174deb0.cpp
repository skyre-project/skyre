// name: Setting_iMaxViewCasterPicksGamebryo_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e520 is the setting "iMaxViewCasterPicksGamebryo:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksGamebryo_Interface[];

extern "C" void sub_14174deb0() {
    DestroySetting<IniSettings>(Setting_iMaxViewCasterPicksGamebryo_Interface);
}
