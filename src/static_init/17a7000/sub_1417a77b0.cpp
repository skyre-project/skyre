// name: Setting_fLockCenterOffset_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb050 is the setting "fLockCenterOffset:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb050[];

extern "C" void sub_1417a77b0() {
    DestroySetting<IniSettings>(DAT_1420bb050);
}
