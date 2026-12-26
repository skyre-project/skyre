// name: Setting_bUseThreadedTempEffects_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5bb8 is the setting "bUseThreadedTempEffects:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5bb8[];

extern "C" void sub_1417956f0() {
    DestroySetting<IniSettings>(DAT_1420b5bb8);
}
