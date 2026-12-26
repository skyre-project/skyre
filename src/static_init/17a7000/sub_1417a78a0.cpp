// name: Setting_fLockPositionY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb008 is the setting "fLockPositionY:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionY_Interface[];

extern "C" void sub_1417a78a0() {
    DestroySetting<IniSettings>(Setting_fLockPositionY_Interface);
}
