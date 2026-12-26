// name: Setting_bDampenPlayerControls_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80f0 is the setting "bDampenPlayerControls:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bDampenPlayerControls_Controls[];

extern "C" void sub_14179dac0() {
    DestroySetting<IniSettings>(Setting_bDampenPlayerControls_Controls);
}
