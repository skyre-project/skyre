// name: Setting_bUseThreadedMorpher_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5be8 is the setting "bUseThreadedMorpher:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5be8[];

extern "C" void sub_141795650() {
    DestroySetting<IniSettings>(bUseThreadedMorpher_General_Setting);
}
