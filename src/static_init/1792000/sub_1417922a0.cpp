// name: Setting_fMaxHighlightRadius_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b60 is the setting "fMaxHighlightRadius:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4b60[];

extern "C" void sub_1417922a0() {
    DestroySetting<IniSettings>(DAT_1420b4b60);
}
