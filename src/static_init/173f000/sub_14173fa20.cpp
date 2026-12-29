// name: Setting_sSysUtil_DiscEject_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ac0 is the setting "sSysUtil_DiscEject:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077ac0[];

extern "C" void sub_14173fa20() {
    DestroySetting<IniSettings>(sSysUtil_DiscEject_LANGUAGE_Setting);
}
