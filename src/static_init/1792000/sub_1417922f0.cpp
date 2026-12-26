// name: Setting_fMenuModeFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b18 is the setting "fMenuModeFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4b18[];

extern "C" void sub_1417922f0() {
    DestroySetting<IniSettings>(DAT_1420b4b18);
}
