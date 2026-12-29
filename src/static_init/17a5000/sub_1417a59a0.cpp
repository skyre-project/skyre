// name: Setting_fCrafting3DItemPosX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9f0 is the setting "fCrafting3DItemPosX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba9f0[];

extern "C" void sub_1417a59a0() {
    DestroySetting<IniSettings>(fCrafting3DItemPosX_Interface_Setting);
}
