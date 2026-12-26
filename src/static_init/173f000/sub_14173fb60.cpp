// name: Setting_sSysUtil_NPDRMInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b68 is the setting "sSysUtil_NPDRMInstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077b68[];

extern "C" void sub_14173fb60() {
    DestroySetting<IniSettings>(DAT_142077b68);
}
