// name: Setting_fLockPositionZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb038 is the setting "fLockPositionZ:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLockPositionZ_Interface[];

extern "C" void sub_1417a7940() {
    DestroySetting<IniSettings>(Setting_fLockPositionZ_Interface);
}
