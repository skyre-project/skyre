// name: Setting_fFadeToBlackFadeSeconds_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077958 is the setting "fFadeToBlackFadeSeconds:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077958[];

extern "C" void sub_14173f0f0() {
    DestroySetting<IniSettings>(fFadeToBlackFadeSeconds_Interface_Setting);
}
