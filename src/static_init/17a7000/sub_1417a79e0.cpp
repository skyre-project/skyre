// name: Setting_fLockRotCenterOffsetX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb068 is the setting "fLockRotCenterOffsetX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb068[];

extern "C" void sub_1417a79e0() {
    DestroySetting<IniSettings>(DAT_1420bb068);
}
