// name: Setting_fSD_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a2f8 is the setting "fSD:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209a2f8[];

extern "C" void sub_14174b520() {
    DestroySetting<IniSettings>(fSD_HAVOK_Setting);
}
