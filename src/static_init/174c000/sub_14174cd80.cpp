// name: Setting_sFileTypeLip_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd80 is the setting "sFileTypeLip:Voice")
#include "types/SettingInit.h"
extern "C" char DAT_14209cd80[];

extern "C" void sub_14174cd80() {
    DestroySetting<IniSettings>(DAT_14209cd80);
}
