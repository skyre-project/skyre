// name: Setting_fBookLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd38 is the setting "fBookLight2Z:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbd38[];

extern "C" void sub_1417aa2e0() {
    DestroySetting<IniSettings>(DAT_1420bbd38);
}
