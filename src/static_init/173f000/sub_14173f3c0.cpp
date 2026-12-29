// name: Setting_fMaxPickTimeVATS_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077850 is the setting "fMaxPickTimeVATS:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077850[];

extern "C" void sub_14173f3c0() {
    DestroySetting<IniSettings>(fMaxPickTimeVATS_HAVOK_Setting);
}
