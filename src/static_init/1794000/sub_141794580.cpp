// name: Setting_sIntroSequence_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5720 is the setting "sIntroSequence:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5720[];

extern "C" void sub_141794580() {
    DestroySetting<IniSettings>(sIntroSequence_General_Setting);
}
