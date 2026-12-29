// name: Setting_fInventoryLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb58 is the setting "fInventoryLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb58[];

extern "C" void sub_1417aa880() {
    DestroySetting<IniSettings>(fInventoryLightRadius_Interface_Setting);
}
