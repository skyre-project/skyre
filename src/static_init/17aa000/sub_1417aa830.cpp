// name: Setting_fInventoryLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb70 is the setting "fInventoryLightDimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbb70[];

extern "C" void sub_1417aa830() {
    DestroySetting<IniSettings>(DAT_1420bbb70);
}
