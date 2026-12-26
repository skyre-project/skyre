// name: Setting_fLockPositionYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb020 is the setting "fLockPositionYWide:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionYWide_Interface[];

extern "C" void sub_1417a78f0() {
    DestroySetting<IniSettings>(Setting_fLockPositionYWide_Interface);
}
