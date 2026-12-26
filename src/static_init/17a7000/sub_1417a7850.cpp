// name: Setting_fLockPositionX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baff0 is the setting "fLockPositionX:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionX_Interface[];

extern "C" void sub_1417a7850() {
    DestroySetting<IniSettings>(Setting_fLockPositionX_Interface);
}
