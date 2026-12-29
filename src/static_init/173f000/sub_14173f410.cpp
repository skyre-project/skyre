// name: Setting_fMinSecondsForLoadFadeIn_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077970 is the setting "fMinSecondsForLoadFadeIn:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077970[];

extern "C" void sub_14173f410() {
    DestroySetting<IniSettings>(fMinSecondsForLoadFadeIn_Interface_Setting);
}
