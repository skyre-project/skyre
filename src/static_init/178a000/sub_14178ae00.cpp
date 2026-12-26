// name: Setting_iEnumRefsAllowedPerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ed8 is the setting "iEnumRefsAllowedPerFrame:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ed8[];

extern "C" void sub_14178ae00() {
    DestroySetting<IniSettings>(DAT_1420b0ed8);
}
