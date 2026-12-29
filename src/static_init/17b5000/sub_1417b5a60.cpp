// name: Setting_bPreloadIntroSequence_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c68 is the setting "bPreloadIntroSequence:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3c68[];

extern "C" void sub_1417b5a60() {
    DestroySetting<IniSettings>(bPreloadIntroSequence_General_Setting);
}
