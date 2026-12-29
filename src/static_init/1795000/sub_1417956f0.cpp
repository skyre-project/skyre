// name: Setting_bUseThreadedTempEffects_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5bb8 is the setting "bUseThreadedTempEffects:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5bb8[];

extern "C" void sub_1417956f0() {
    DestroySetting<IniSettings>(bUseThreadedTempEffects_General_Setting);
}
