// name: Setting_iEnumRefsAllowedPerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ed8 is the setting "iEnumRefsAllowedPerFrame:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ed8[];

extern "C" void sub_14178ae00() {
    DestroySetting<IniSettings>(iEnumRefsAllowedPerFrame_General_Setting);
}
