// name: Setting_sFileTypeLTF_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd98 is the setting "sFileTypeLTF:Voice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd98[];

extern "C" void sub_14174cd30() {
    DestroySetting<IniSettings>(sFileTypeLTF_Voice_Setting);
}
