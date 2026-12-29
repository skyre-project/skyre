// name: Setting_fLockCenterOffset_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb050 is the setting "fLockCenterOffset:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb050[];

extern "C" void sub_1417a77b0() {
    DestroySetting<IniSettings>(fLockCenterOffset_Interface_Setting);
}
