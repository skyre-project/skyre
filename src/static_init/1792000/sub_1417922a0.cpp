// name: Setting_fMaxHighlightRadius_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b60 is the setting "fMaxHighlightRadius:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4b60[];

extern "C" void sub_1417922a0() {
    DestroySetting<IniSettings>(fMaxHighlightRadius_Audio_Setting);
}
