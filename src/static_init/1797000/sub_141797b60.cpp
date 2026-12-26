// name: Setting_iNumBitsForFullySeen_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6488 is the setting "iNumBitsForFullySeen:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6488[];

extern "C" void sub_141797b60() {
    DestroySetting<IniSettings>(DAT_1420b6488);
}
