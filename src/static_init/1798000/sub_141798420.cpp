// name: Setting_bDisableHeadTracking_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a88 is the setting "bDisableHeadTracking:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6a88[];

extern "C" void sub_141798420() {
    DestroySetting<IniSettings>(DAT_1420b6a88);
}
