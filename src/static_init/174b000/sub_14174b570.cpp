// name: Setting_fSE_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a310 is the setting "fSE:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14209a310[];

extern "C" void sub_14174b570() {
    DestroySetting<IniSettings>(DAT_14209a310);
}
