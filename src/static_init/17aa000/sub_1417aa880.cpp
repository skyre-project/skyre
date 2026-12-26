// name: Setting_fInventoryLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb58 is the setting "fInventoryLightRadius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbb58[];

extern "C" void sub_1417aa880() {
    DestroySetting<IniSettings>(DAT_1420bbb58);
}
