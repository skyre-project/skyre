// name: Setting_bCompensateUnstableFrameTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5828 is the setting "bCompensateUnstableFrameTime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5828[];

extern "C" void sub_141794de0() {
    DestroySetting<IniSettings>(DAT_1420b5828);
}
