// name: Setting_fCrafting3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa20 is the setting "fCrafting3DItemPosZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa20[];

extern "C" void sub_1417a5ae0() {
    DestroySetting<IniSettings>(fCrafting3DItemPosZ_Interface_Setting);
}
