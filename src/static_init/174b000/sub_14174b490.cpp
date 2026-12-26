// name: Setting_fRF_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a340 is the setting "fRF:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14209a340[];

extern "C" void sub_14174b490() {
    DestroySetting<IniSettings>(DAT_14209a340);
}
