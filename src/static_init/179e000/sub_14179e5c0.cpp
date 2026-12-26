// name: Setting_bGestureEngageButtonsRequired_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8938 is the setting "bGestureEngageButtonsRequired:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8938[];

extern "C" void sub_14179e5c0() {
    DestroySetting<IniSettings>(DAT_1420b8938);
}
