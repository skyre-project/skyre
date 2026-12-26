// name: Setting_fSD_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a2f8 is the setting "fSD:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14209a2f8[];

extern "C" void sub_14174b520() {
    DestroySetting<IniSettings>(DAT_14209a2f8);
}
