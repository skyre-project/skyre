// name: Setting_iMaxViewCasterPicksFuzzy_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4f0 is the setting "iMaxViewCasterPicksFuzzy:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksFuzzy_Interface[];

extern "C" void sub_14174de60() {
    DestroySetting<IniSettings>(Setting_iMaxViewCasterPicksFuzzy_Interface);
}
