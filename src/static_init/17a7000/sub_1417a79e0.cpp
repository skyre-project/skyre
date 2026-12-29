// name: Setting_fLockRotCenterOffsetX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb068 is the setting "fLockRotCenterOffsetX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb068[];

extern "C" void sub_1417a79e0() {
    DestroySetting<IniSettings>(fLockRotCenterOffsetX_Interface_Setting);
}
