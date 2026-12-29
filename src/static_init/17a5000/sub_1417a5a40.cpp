// name: Setting_fCrafting3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa08 is the setting "fCrafting3DItemPosY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa08[];

extern "C" void sub_1417a5a40() {
    DestroySetting<IniSettings>(fCrafting3DItemPosY_Interface_Setting);
}
