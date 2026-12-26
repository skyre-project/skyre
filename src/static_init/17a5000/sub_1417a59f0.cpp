// name: Setting_fCrafting3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa50 is the setting "fCrafting3DItemPosXWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420baa50[];

extern "C" void sub_1417a59f0() {
    DestroySetting<IniSettings>(DAT_1420baa50);
}
