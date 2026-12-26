// name: Setting_fASFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a88 is the setting "fASFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4a88[];

extern "C" void sub_141792160() {
    DestroySetting<IniSettings>(DAT_1420b4a88);
}
