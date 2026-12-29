// name: Setting_fMagic3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1d0 is the setting "fMagic3DItemPosXWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1d0[];

extern "C" void sub_1417a7de0() {
    DestroySetting<IniSettings>(fMagic3DItemPosXWide_Interface_Setting);
}
