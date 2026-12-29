// name: Setting_fCrafting3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa80 is the setting "fCrafting3DItemPosZWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa80[];

extern "C" void sub_1417a5b30() {
    DestroySetting<IniSettings>(fCrafting3DItemPosZWide_Interface_Setting);
}
