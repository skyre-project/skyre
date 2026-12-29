// name: Setting_fCrafting3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa68 is the setting "fCrafting3DItemPosYWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa68[];

extern "C" void sub_1417a5a90() {
    DestroySetting<IniSettings>(fCrafting3DItemPosYWide_Interface_Setting);
}
