// name: Setting_fJumpAnimDelay_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6968 is the setting "fJumpAnimDelay:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6968[];

extern "C" void sub_141799060() {
    DestroySetting<IniSettings>(DAT_1420b6968);
}
