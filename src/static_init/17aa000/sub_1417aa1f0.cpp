// name: Setting_fBookLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd98 is the setting "fBookLight2Radius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbd98[];

extern "C" void sub_1417aa1f0() {
    DestroySetting<IniSettings>(DAT_1420bbd98);
}
