// name: Setting_fLockMaxAngle_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bafd8 is the setting "fLockMaxAngle:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bafd8[];

extern "C" void sub_1417a7800() {
    DestroySetting<IniSettings>(DAT_1420bafd8);
}
