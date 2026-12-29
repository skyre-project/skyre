// name: Setting_bUseMultibounds_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba68 is the setting "bUseMultibounds:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba68[];

extern "C" void sub_141748c60() {
    DestroySetting<IniSettings>(bUseMultibounds_General_Setting);
}
